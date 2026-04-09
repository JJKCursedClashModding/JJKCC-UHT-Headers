using UnrealBuildTool;

public class AbramsSequencer : ModuleRules {
    public AbramsSequencer(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Abrams",
            "AbramsDataTable",
            "Core",
            "CoreUObject",
            // "CriWareRuntime", // MODDING: CRI Middleware ADX2 — requires licensed SDK.
            //                   // Uncomment if you have the CriWare UE Plugin installed.
            //                   // Without this, cutscene audio/video tracks won't compile,
            //                   // but core gameplay in Abrams/ will still work.
            "Engine",
            "Framework",
            "MovieScene",
            "MovieSceneTracks",
            "Niagara",
            "Slate",
            "SlateCore",
        });
    }
}
