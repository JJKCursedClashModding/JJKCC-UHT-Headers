using UnrealBuildTool;

public class Abrams : ModuleRules {
    public Abrams(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AbramsDataTable",
            "Core",
            "CoreUObject",
            // "CosmosWebApi",   // MODDING: Bandai Namco proprietary online backend — no public SDK.
            //                   // Remove this dependency. All CosmosWebApi usages in Abrams headers
            //                   // will need their .cpp stubs to return default values only.
            // "CriWareRuntime", // MODDING: CRI Middleware ADX2 — requires licensed SDK.
            //                   // Uncomment if you have the CriWare UE Plugin installed.
            "Engine",
            "Framework",
            "GameplayCameras",
            "InputCore",
            "Niagara",
            "NiagaraUIRenderer",
            "OnlineSubsystemUtils",
            "Paper2D",
            "Slate",
            "SlateCore",
            "UMG",
        });
    }
}
