#!/usr/bin/env python3
"""
JJK Cursed Clash - UHT Stub Generator
======================================
Scans UHT-dumped headers for game modules and fills in missing C++ stub
implementations so the project compiles for modding purposes.

Usage:
    python generate_stubs.py [--module MODULE_NAME] [--dry-run]

Without --module, processes all game modules.
With --dry-run, prints what would be changed without writing files.
"""

import os
import re
import sys
import argparse
from pathlib import Path
from typing import Optional

# ─── Configuration ──────────────────────────────────────────────────────────────

SCRIPT_DIR = Path(__file__).parent.resolve()

# Game-specific modules (the ones NOT part of standard UE engine/plugins)
GAME_MODULES = [
    "Abrams",
    "AbramsDataTable",
    "AbramsSequencer",
    "Framework",
    "GameAnimNode",
]

# UE UFUNCTION specifiers that auto-generate their own implementations via UHT.
# We must NOT emit stubs for these — UHT generates them in .gen.cpp files.
AUTO_IMPLEMENTED_SPECIFIERS = {
    "BlueprintImplementableEvent",
}

# UE UFUNCTION specifiers that need a manual _Implementation suffix stub.
NATIVE_EVENT_SPECIFIERS = {
    "BlueprintNativeEvent",
}

# Interfaces - pure virtual methods prefixed with Execute_ need special handling
INTERFACE_EXECUTE_PATTERN = re.compile(r"static\s+\w+\s+Execute_\w+\s*\(")

# ─── Return-type default values ─────────────────────────────────────────────────

def get_default_return(return_type: str) -> str:
    """Return a sensible default return statement for a given C++ return type."""
    rt = return_type.strip()
    if not rt or rt == "void":
        return ""
    if "*" in rt:
        return "return nullptr;"
    if rt == "bool":
        return "return false;"
    if rt in ("int8", "int16", "int32", "int64",
              "uint8", "uint16", "uint32", "uint64",
              "int", "long", "short"):
        return "return 0;"
    if rt == "float":
        return "return 0.0f;"
    if rt == "double":
        return "return 0.0;"
    if rt == "FString":
        return "return FString();"
    if rt == "FName":
        return "return FName();"
    if rt == "FText":
        return "return FText::GetEmpty();"
    if rt == "FVector":
        return "return FVector::ZeroVector;"
    if rt == "FVector2D":
        return "return FVector2D::ZeroVector;"
    if rt == "FVector4":
        return "return FVector4(0,0,0,0);"
    if rt == "FRotator":
        return "return FRotator::ZeroRotator;"
    if rt == "FTransform":
        return "return FTransform::Identity;"
    if rt == "FLinearColor":
        return "return FLinearColor::Black;"
    if rt == "FColor":
        return "return FColor::Black;"
    if rt == "FQuat":
        return "return FQuat::Identity;"
    if rt == "FMatrix":
        return "return FMatrix::Identity;"
    if rt == "FGuid":
        return "return FGuid();"
    # TArray, TMap, TSet, TSubclassOf, TSoftObjectPtr, etc.
    if rt.startswith("T") and "<" in rt:
        return f"return {rt}{{}};"
    # Reference types — need a static local to avoid dangling reference
    if "&" in rt:
        base = rt.replace("const", "").replace("&", "").strip()
        return f"static {base} _Default{{}}; return _Default;"
    # Enum class (starts with E) or struct (starts with F) or UObject-derived
    if rt[0] in ("E", "F", "U", "A") or rt.startswith("I"):
        return f"return {rt}{{}};"
    return f"return {rt}{{}};"

# ─── Header parsing ──────────────────────────────────────────────────────────────

# Strip C++ line/block comments
BLOCK_COMMENT_RE = re.compile(r"/\*.*?\*/", re.DOTALL)
LINE_COMMENT_RE  = re.compile(r"//[^\n]*")

def strip_comments(text: str) -> str:
    text = BLOCK_COMMENT_RE.sub("", text)
    text = LINE_COMMENT_RE.sub("", text)
    return text

# Match UFUNCTION(...) macro (possibly multi-line)
UFUNCTION_RE = re.compile(
    r"UFUNCTION\s*\(([^)]*)\)\s*\n?\s*"
    r"((?:virtual\s+)?(?:static\s+)?(?:[\w:<>,\s\*&]+?)\s+(\w+)\s*\([^;{]*\)\s*"
    r"(?:const\s*)?(?:override\s*)?(?:PURE_VIRTUAL[^;]*)?;)",
    re.DOTALL
)

# Match regular virtual/override method declarations (no UFUNCTION macro)
VIRTUAL_METHOD_RE = re.compile(
    r"^\s*(virtual\s+)([\w:<>,\s\*&]+?)\s+(\w+)\s*\(([^;{]*)\)\s*(const\s*)?(override\s*)?(?:=\s*0\s*)?;",
    re.MULTILINE
)

# Match class declaration to get class name
CLASS_RE = re.compile(
    r"class\s+(?:\w+_API\s+)?(\w+)\s*(?::\s*[^{]+)?\s*\{"
)

def extract_ufunction_specifiers(specifier_str: str) -> set:
    """Parse a raw UFUNCTION(...) content and return a set of specifiers."""
    # Remove whitespace and split by comma
    parts = re.split(r"[,\s]+", specifier_str.strip())
    return {p.strip() for p in parts if p.strip()}

def parse_functions_from_header(header_path: Path) -> list[dict]:
    """
    Parse a .h file and return a list of function info dicts:
        { class_name, func_name, return_type, params, is_const,
          is_virtual, is_pure_virtual, needs_impl, impl_suffix }
    """
    raw = header_path.read_text(encoding="utf-8", errors="replace")
    text = strip_comments(raw)

    # Determine current class context
    class_stack: list[str] = []
    results: list[dict] = []

    # We'll do a line-by-line pass to track class context
    # and detect function declarations
    lines = text.splitlines()
    i = 0
    current_class = None
    brace_depth = 0
    class_brace_start = {}  # class_name -> brace_depth when it opened

    while i < len(lines):
        line = lines[i]

        # Track class openings
        class_match = CLASS_RE.search(line)
        if class_match:
            cls_name = class_match.group(1)
            # Count braces to associate close
            depth_at_open = brace_depth + line.count("{") - line.count("}")
            class_stack.append((cls_name, depth_at_open))
            current_class = cls_name

        # Update brace depth
        brace_depth += line.count("{") - line.count("}")

        # Pop classes that have closed
        while class_stack and brace_depth < class_stack[-1][1]:
            class_stack.pop()
        current_class = class_stack[-1][0] if class_stack else None

        # Look for UFUNCTION lines
        if "UFUNCTION" in line and current_class:
            # Collect the UFUNCTION block (may span lines)
            uf_block = line
            j = i + 1
            open_p = line.count("(") - line.count(")")
            while open_p > 0 and j < len(lines):
                uf_block += "\n" + lines[j]
                open_p += lines[j].count("(") - lines[j].count(")")
                j += 1
            # Now grab the function declaration (next non-empty line after macro)
            while j < len(lines) and not lines[j].strip():
                j += 1
            if j < len(lines):
                decl_line = lines[j]
                # Check for specifiers
                spec_match = re.search(r"UFUNCTION\s*\(([^)]*)\)", uf_block, re.DOTALL)
                specifiers = extract_ufunction_specifiers(spec_match.group(1)) if spec_match else set()

                is_bie = bool(specifiers & AUTO_IMPLEMENTED_SPECIFIERS)
                is_bne = bool(specifiers & NATIVE_EVENT_SPECIFIERS)

                if not is_bie:
                    # Parse the function signature
                    func_info = _parse_single_decl(decl_line, current_class)
                    if func_info:
                        if is_bne:
                            func_info["impl_suffix"] = "_Implementation"
                        results.append(func_info)
            i = j
            continue

        # Look for virtual overrides (no UFUNCTION)
        v_match = VIRTUAL_METHOD_RE.match(line)
        if v_match and current_class:
            is_pure = "= 0" in line
            if not is_pure:  # Don't stub pure virtuals
                func_info = _parse_single_decl(line, current_class)
                if func_info:
                    results.append(func_info)

        i += 1

    return results


def _parse_single_decl(decl_line: str, class_name: str) -> Optional[dict]:
    """Parse a single function declaration line into a dict."""
    decl_line = decl_line.strip().rstrip(";")

    # Skip constructors/destructors (they may already be in the .cpp)
    if decl_line.strip().startswith("~") or decl_line.strip().startswith(f"{class_name}("):
        return None
    # Skip DECLARE_ macros, friend declarations, etc.
    if any(kw in decl_line for kw in ("DECLARE_", "friend ", "typedef ", "#")):
        return None

    # Match: [virtual] [static] ReturnType FuncName(params) [const] [override]
    m = re.match(
        r"^\s*(?:virtual\s+)?(?:static\s+)?"
        r"([\w:<>,\s\*&~]+?)\s+(\w+)\s*\(([^)]*)\)\s*(const)?\s*(override)?",
        decl_line
    )
    if not m:
        return None

    return_type = m.group(1).strip()
    func_name   = m.group(2).strip()
    params      = m.group(3).strip()
    is_const    = bool(m.group(4))
    is_override = bool(m.group(5))
    is_virtual  = "virtual" in decl_line
    is_static   = "static" in decl_line

    # Skip if func_name is a macro keyword or looks wrong
    if not func_name or func_name[0].isdigit() or func_name in ("override", "const", "virtual"):
        return None
    # Skip operator overloads for simplicity
    if "operator" in func_name:
        return None

    return {
        "class_name":    class_name,
        "func_name":     func_name,
        "return_type":   return_type,
        "params":        params,
        "is_const":      is_const,
        "is_static":     is_static,
        "impl_suffix":   "",  # will be set to _Implementation for BlueprintNativeEvent
    }

# ─── .cpp file analysis ──────────────────────────────────────────────────────────

def get_implemented_functions(cpp_path: Path) -> set[str]:
    """Return a set of 'ClassName::FunctionName' strings already in the .cpp."""
    if not cpp_path.exists():
        return set()
    text = cpp_path.read_text(encoding="utf-8", errors="replace")
    # Match ClassName::FunctionName(
    implemented = set()
    for m in re.finditer(r"(\w+)::(\w+)\s*\(", text):
        implemented.add(f"{m.group(1)}::{m.group(2)}")
    return implemented

# ─── Stub generation ─────────────────────────────────────────────────────────────

def generate_stub_body(func_info: dict) -> str:
    """Generate a stub function body string."""
    cls   = func_info["class_name"]
    fname = func_info["func_name"] + func_info.get("impl_suffix", "")
    rtype = func_info["return_type"]
    params = func_info["params"]
    const  = " const" if func_info["is_const"] else ""
    ret    = get_default_return(rtype)

    body = f"\n{rtype} {cls}::{fname}({params}){const}\n{{\n"
    if ret:
        body += f"\t{ret}\n"
    body += "}\n"
    return body

def process_module(module_name: str, dry_run: bool = False) -> int:
    """Process a single game module. Returns count of stubs added."""
    module_dir = SCRIPT_DIR / module_name
    if not module_dir.exists():
        print(f"[SKIP] {module_name}: directory not found")
        return 0

    public_dir  = module_dir / "Public"
    private_dir = module_dir / "Private"
    added = 0

    # Process all headers
    headers = list(public_dir.glob("**/*.h")) + list(private_dir.glob("**/*.h"))
    for header in sorted(headers):
        functions = parse_functions_from_header(header)
        if not functions:
            continue

        # Group functions by class
        from collections import defaultdict
        by_class: dict[str, list] = defaultdict(list)
        for f in functions:
            by_class[f["class_name"]].append(f)

        for class_name, funcs in by_class.items():
            # Find the corresponding .cpp file
            # Header could be in Public/ or Private/; .cpp is in Private/
            stem = header.stem
            cpp_path = private_dir / f"{stem}.cpp"

            implemented = get_implemented_functions(cpp_path)

            stubs_to_add = []
            for func in funcs:
                full_name = f"{func['class_name']}::{func['func_name']}{func.get('impl_suffix','')}"
                if full_name not in implemented:
                    stubs_to_add.append(func)

            if not stubs_to_add:
                continue

            print(f"  [{module_name}] {cpp_path.name}: adding {len(stubs_to_add)} stub(s)")
            for f in stubs_to_add:
                fname = f['func_name'] + f.get('impl_suffix', '')
                print(f"    + {f['class_name']}::{fname}")
                added += 1

            if not dry_run:
                stub_code = "".join(generate_stub_body(f) for f in stubs_to_add)
                # Append stubs to existing .cpp or create new one
                if cpp_path.exists():
                    existing = cpp_path.read_text(encoding="utf-8", errors="replace")
                    cpp_path.write_text(existing.rstrip() + "\n" + stub_code, encoding="utf-8")
                else:
                    header_include = header.name
                    cpp_path.write_text(
                        f'#include "{header_include}"\n' + stub_code,
                        encoding="utf-8"
                    )

    return added

# ─── Editor module creation ──────────────────────────────────────────────────────

EDITOR_MODULE_BUILD_CS = """\
using UnrealBuildTool;

public class {name} : ModuleRules
{{
    public {name}(ReadOnlyTargetRules Target) : base(Target)
    {{
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PrivateDependencyModuleNames.AddRange(new string[]
        {{
            "Core", "CoreUObject", "Engine", "UnrealEd",
            "Abrams", "AbramsDataTable", "Framework"
        }});
    }}
}}
"""

EDITOR_MODULE_CPP = """\
#include "Modules/ModuleManager.h"
IMPLEMENT_MODULE(FDefaultModuleImpl, {name})
"""

def create_editor_module(module_name: str, dry_run: bool = False):
    """Create a minimal editor-only stub module."""
    module_dir = SCRIPT_DIR / module_name
    if module_dir.exists():
        print(f"[SKIP] Editor module {module_name} already exists")
        return

    print(f"[CREATE] Editor stub module: {module_name}")
    if dry_run:
        return

    private_dir = module_dir / "Private"
    public_dir  = module_dir / "Public"
    private_dir.mkdir(parents=True, exist_ok=True)
    public_dir.mkdir(parents=True, exist_ok=True)

    build_cs = module_dir / f"{module_name}.Build.cs"
    module_cpp = private_dir / f"{module_name}Module.cpp"

    build_cs.write_text(EDITOR_MODULE_BUILD_CS.format(name=module_name), encoding="utf-8")
    module_cpp.write_text(EDITOR_MODULE_CPP.format(name=module_name), encoding="utf-8")

# ─── Target.cs generation ────────────────────────────────────────────────────────

GAME_TARGET_CS = """\
using UnrealBuildTool;
using System.Collections.Generic;

public class JujutsuKaisenCCTarget : TargetRules
{
    public JujutsuKaisenCCTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V2;
        ExtraModuleNames.AddRange(new string[]
        {
            "Abrams",
            "AbramsDataTable",
            "AbramsSequencer",
            "Framework",
            "GameAnimNode",
        });
    }
}
"""

EDITOR_TARGET_CS = """\
using UnrealBuildTool;
using System.Collections.Generic;

public class JujutsuKaisenCCEditorTarget : TargetRules
{
    public JujutsuKaisenCCEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V2;
        ExtraModuleNames.AddRange(new string[]
        {
            "Abrams",
            "AbramsDataTable",
            "AbramsSequencer",
            "Framework",
            "GameAnimNode",
            "AbramsEd",
            "FrameworkEd",
        });
    }
}
"""

def create_target_files(dry_run: bool = False):
    """Create Target.cs files in a Source/ subdirectory."""
    source_dir = SCRIPT_DIR / "Source"
    game_target = source_dir / "JujutsuKaisenCC.Target.cs"
    editor_target = source_dir / "JujutsuKaisenCCEditor.Target.cs"

    if not dry_run:
        source_dir.mkdir(exist_ok=True)
        game_target.write_text(GAME_TARGET_CS, encoding="utf-8")
        editor_target.write_text(EDITOR_TARGET_CS, encoding="utf-8")
        print(f"[CREATE] {game_target.relative_to(SCRIPT_DIR)}")
        print(f"[CREATE] {editor_target.relative_to(SCRIPT_DIR)}")
    else:
        print(f"[DRY-RUN] Would create: Source/JujutsuKaisenCC.Target.cs")
        print(f"[DRY-RUN] Would create: Source/JujutsuKaisenCCEditor.Target.cs")

# ─── Main ────────────────────────────────────────────────────────────────────────

def main():
    parser = argparse.ArgumentParser(description="JJK CC UHT Stub Generator")
    parser.add_argument("--module", help="Process only this module", default=None)
    parser.add_argument("--dry-run", action="store_true", help="Show changes without writing")
    args = parser.parse_args()

    dry_run = args.dry_run
    if dry_run:
        print("=== DRY-RUN MODE — no files will be modified ===\n")

    modules = [args.module] if args.module else GAME_MODULES

    # 1. Create Target.cs files
    print("── Target.cs Files ─────────────────────────────────────────")
    create_target_files(dry_run)
    print()

    # 2. Create editor stub modules
    print("── Editor Stub Modules ─────────────────────────────────────")
    for ed_module in ("AbramsEd", "FrameworkEd"):
        create_editor_module(ed_module, dry_run)
    print()

    # 3. Generate function stubs
    print("── Stub Generation ─────────────────────────────────────────")
    total = 0
    for module in modules:
        print(f"\n[MODULE] {module}")
        count = process_module(module, dry_run)
        total += count
        if count == 0:
            print("  (no new stubs needed)")

    print(f"\n{'─'*60}")
    print(f"Total stubs {'that would be ' if dry_run else ''}added: {total}")
    if not dry_run:
        print("\nNext steps:")
        print("  1. Set EngineAssociation in the .uproject to your UE 5.1 install GUID")
        print("  2. Move module folders (Abrams/, Framework/, etc.) into Source/")
        print("  3. Move the .uproject up one level (project root)")
        print("  4. Right-click .uproject → Generate Visual Studio project files")
        print("  5. Build Development Editor from Visual Studio")
        print("\nSee README_MODDING.md for full instructions.")


if __name__ == "__main__":
    main()
