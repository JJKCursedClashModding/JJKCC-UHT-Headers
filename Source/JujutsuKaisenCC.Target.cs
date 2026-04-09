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
