#include "WidgetScrollBox.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ESlateVisibility -FallbackName=ESlateVisibility

UWidgetScrollBox::UWidgetScrollBox() {
    this->bIsVariable = true;
    this->Visibility = ESlateVisibility::HitTestInvisible;
    this->AlwaysShowScrollbar = true;
    this->AlwaysShowScrollbarTrack = true;
    this->bUserScrollEnabled = false;
    this->bAutoHiddenEnabled = true;
    this->bReverseScrollBar = false;
    this->NavigationValue = 0.00f;
}


