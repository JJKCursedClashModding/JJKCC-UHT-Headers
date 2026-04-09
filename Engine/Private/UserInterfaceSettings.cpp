#include "UserInterfaceSettings.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=AbramsDPICustomScalingRule -FallbackName=AbramsDPICustomScalingRule

UUserInterfaceSettings::UUserInterfaceSettings() {
    this->RenderFocusRule = ERenderFocusRule::NavigationOnly;
    this->ApplicationScale = 1.00f;
    this->UIScaleRule = EUIScalingRule::Custom;
    this->bAllowHighDPIInGameMode = false;
    this->bLoadWidgetsOnDedicatedServer = true;
    this->CustomScalingRuleClassInstance = UAbramsDPICustomScalingRule::StaticClass();
}


