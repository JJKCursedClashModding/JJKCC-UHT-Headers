# Jujutsu Kaisen: Cursed Clash — Modding Project Setup

This directory is a UHT (Unreal Header Tool) dump produced by **UE4SS**, containing
class headers for all ~113 modules in the game. Combined with the `.uproject` file
extracted from the game's `.pak`, this can be turned into a compilable "stub" project
for modding purposes.

---

## What's Here

| Item | Description |
|---|---|
| `Jujutsu Kaisen CC.uproject` | Original project descriptor from the game's `.pak` |
| `Abrams/`, `AbramsDataTable/`, etc. | UHT-dumped module headers + skeleton `.cpp` files |
| `generate_stubs.py` | Script that fills in missing function bodies and creates project scaffolding |
| `ACLPlugin/`, `KawaiiPhysics/`, etc. | Third-party plugin headers (already in UHTHeaderDump) |
| `CriWareRuntime/`, `CriWareMovieScenes/` | CRI Middleware audio/video plugin headers (SDK needed separately) |

---

## Engine Version

The `.uproject` declares `"EngineAssociation": "{UE_ABRAMS_CUSTOM}"` — this game was
built on a **custom/modified Unreal Engine 5.1** build. Based on the modules present
(Dataflow, IrisStub, Constraints, etc.), the closest **public** engine version is **UE 5.1**.

> ⚠️ You **cannot** use a stock UE 5.0 or 5.2 install — the API differences will cause
> compile errors. Get **Unreal Engine 5.1** from the Epic Games Launcher.

---

## Step-by-Step Setup

### Prerequisites
- [x] Epic Games Launcher with **Unreal Engine 5.1** installed
- [x] **Visual Studio 2022** with the "Game development with C++" workload
- [x] **Python 3.9+** (for the stub generator)

---

### Step 1 — Run the Stub Generator

From this directory, open a terminal and run:

```bat
python generate_stubs.py
```

This will:
- Create `Source/JujutsuKaisenCC.Target.cs` and `Source/JujutsuKaisenCCEditor.Target.cs`
- Create minimal stub modules for `AbramsEd/` and `FrameworkEd/` (editor modules listed in the .uproject but not in the UHT dump)
- Scan all `.h` files in game modules and append missing function body stubs to the corresponding `.cpp` files

To preview what it will do without making any changes:
```bat
python generate_stubs.py --dry-run
```

To process only one module:
```bat
python generate_stubs.py --module Abrams
```

---

### Step 2 — Create the Project Root Directory

UE expects a specific layout. Create a new folder somewhere **outside** the game install
(e.g., `C:\JJKMod\`), then move/copy files into place:

```
C:\JJKMod\
├── Jujutsu Kaisen CC.uproject   ← copy from UHTHeaderDump/
├── Source\
│   ├── JujutsuKaisenCC.Target.cs         ← created by generate_stubs.py
│   ├── JujutsuKaisenCCEditor.Target.cs   ← created by generate_stubs.py
│   ├── Abrams\                           ← move from UHTHeaderDump/Abrams/
│   ├── AbramsDataTable\
│   ├── AbramsSequencer\
│   ├── Framework\
│   ├── GameAnimNode\
│   ├── AbramsEd\                         ← created by generate_stubs.py
│   └── FrameworkEd\                      ← created by generate_stubs.py
└── Plugins\
    ├── CriWare\                          ← see note below
    ├── KawaiiPhysics\                    ← get from GitHub (free)
    └── ACLPlugin\                        ← get from Marketplace
```

> **Note:** The engine modules (`AnimGraphRuntime/`, `Engine/`, `Chaos/`, etc.) do NOT
> go in your project. They live in the engine install and are referenced automatically
> by `Build.cs` dependency lists.

---

### Step 3 — Fix the EngineAssociation

Open `Jujutsu Kaisen CC.uproject` and change line 3:

```json
"EngineAssociation": "{UE_ABRAMS_CUSTOM}",
```

To the GUID of your installed **UE 5.1**. To find this GUID:
1. Open `C:\Program Files\Epic Games\UE_5.1\Engine\Build\Build.version`
   — or look in the registry under `HKLM\SOFTWARE\EpicGames\Unreal Engine\5.1`
2. Use the format `"{XXXXXXXX-XXXX-XXXX-XXXX-XXXXXXXXXXXX}"`

Alternatively, if you have UE 5.1 installed via the launcher, you can simply use:
```json
"EngineAssociation": "5.1",
```

---

### Step 4 — Handle Third-Party Plugins

#### KawaiiPhysics (Free / Open Source)
```
git clone https://github.com/pafuhana1213/KawaiiPhysics.git
```
Copy the `Plugins/KawaiiPhysics/` folder from that repo into your project's `Plugins/`.

#### ACLPlugin (Free / Marketplace)
Download from the Unreal Marketplace and copy the plugin folder to `Plugins/ACLPlugin/`.

#### NiagaraUIRenderer (Free / Marketplace)
Download from the Unreal Marketplace and copy to `Plugins/NiagaraUIRenderer/`.

#### CriWare (Licensed / Proprietary)
The `CriWareRuntime` and `CriWareMovieScenes` modules are from CRI Middleware's ADX2
audio system. **You need a CriWare SDK license to compile against these.**

**Workaround for modding without CriWare:**
If you don't have the CriWare SDK, disable it in the `.uproject` and stub out any
`AbramsSequencer` dependencies. Open `Jujutsu Kaisen CC.uproject` and add:
```json
{
    "Name": "CriWare",
    "Enabled": false
}
```
Then remove `CriWareRuntime` from `AbramsSequencer.Build.cs` dependencies.
This breaks cutscene audio/video but the core game logic in `Abrams/` will still compile.

#### CosmosWebApi (Proprietary — Bandai Namco online backend)
This module has headers in the dump but no public SDK. For modding, you can safely
**exclude it from compilation** by removing it from any `Build.cs` that depends on it.
Check `Abrams/Abrams.Build.cs` and remove `"CosmosWebApi"` from the dependencies list.

---

### Step 5 — Update Build.cs Files for Missing Dependencies

Some `Build.cs` files may reference modules that don't exist in a stock UE 5.1 install
(e.g., console-platform modules). Search for and remove any of these from dependency lists:

- `OnlineSubsystemGDK` (Xbox GDK — needs Xbox SDK)
- `OnlineSubsystemPS4` / `OnlineSubsystemPS5` (PlayStation — needs PlayStation SDK)
- `PlayFabParty` (Xbox GDK dependency)

---

### Step 6 — Generate Visual Studio Project & Build

1. Right-click `Jujutsu Kaisen CC.uproject` → **Generate Visual Studio project files**
2. Open the generated `.sln` in Visual Studio 2022
3. Set configuration to **Development Editor | Win64**
4. Build → **Build Solution** (`Ctrl+Shift+B`)

Expect some errors on first build — mainly from missing function implementations in
headers you haven't seen yet. Fix them by adding additional stubs manually or re-running
`generate_stubs.py`.

---

## Writing Your Mod

Once the project compiles and opens in the editor, you have two modding workflows:

### Blueprint Mods
1. Create a new Blueprint in the editor
2. You can now inherit from any game class (e.g., `UCN_010_ActionController`)
3. Override Blueprint-implementable functions
4. Cook the mod and package it as a `.pak` file

### C++ Mods (via UE4SS)
1. Use the UE4SS C++ mod template
2. Include game headers from the dump for type definitions and function signatures
3. Use UE4SS's `UObjectGlobals::FindObject` to get live game instances at runtime
4. The game's compiled `.pdb` (if available) gives you accurate function offsets

### Lua Mods (via UE4SS)
The simplest approach — no compilation needed:
- UE4SS Lua API lets you call any `UFUNCTION` by name at runtime
- Use FModel to dump the Blueprint class graphs for reference

---

## Module Reference

### Game Modules (in `Source/`)
| Module | Purpose |
|---|---|
| `Abrams` | Core gameplay — characters, combat, AI, cameras, VFX, UI |
| `AbramsDataTable` | Data table row definitions for game parameters |
| `AbramsSequencer` | Sequencer integration for cutscenes (depends on CriWare) |
| `Framework` | Shared framework — LevelSequence, UMG, ProceduralMesh, Paper2D |
| `GameAnimNode` | Custom animation graph nodes |
| `AbramsEd` | Editor-only utilities (stub, created by generate_stubs.py) |
| `FrameworkEd` | Editor-only utilities (stub, created by generate_stubs.py) |

### Key Plugin Modules (in `Plugins/`)
| Module | Source |
|---|---|
| `CriWareRuntime` | CRI Middleware ADX2 — licensed SDK |
| `CriWareMovieScenes` | CRI Middleware Mana video — licensed SDK |
| `KawaiiPhysics` | GitHub (pafuhana1213) — free |
| `ACLPlugin` | Marketplace — free |
| `NiagaraUIRenderer` | Marketplace — free |
| `CosmosWebApi` | Bandai Namco proprietary — stub/exclude |

### Character Naming Convention
The `CN_XXX_*` files are **story characters** (from "Character Normal") and
the `CP_XXX_*` files are **playable characters** (from "Character Playable"):
- `CN_010` = Yuji Itadori
- `CP_010` = Playable Yuji
- etc.

---

## Troubleshooting

**"The following modules are missing or built with a different engine version"**
→ Your `EngineAssociation` GUID doesn't match. Use the exact GUID or `"5.1"`.

**Linker errors for CriWare functions**
→ You need the full CriWare SDK or must disable CriWare as described above.

**"Module X could not be found"**
→ Check that the module folder is in `Source/` and the `.Build.cs` filename matches the folder name.

**Hundreds of compile errors in `Abrams/`**
→ Re-run `python generate_stubs.py` to fill in any missing function stubs, then rebuild.
