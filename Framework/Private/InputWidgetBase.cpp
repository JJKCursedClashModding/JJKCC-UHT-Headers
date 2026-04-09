#include "InputWidgetBase.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ESlateVisibility -FallbackName=ESlateVisibility

UInputWidgetBase::UInputWidgetBase() {
    this->Visibility = ESlateVisibility::HitTestInvisible;
    this->bIsFocusable = true;
    this->bIsWidgetFocusable = true;
    this->bIsWidgetHoverable = true;
    this->bIsNavigationEnabled = true;
}


