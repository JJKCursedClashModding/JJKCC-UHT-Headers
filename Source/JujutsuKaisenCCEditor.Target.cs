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
