#include "ScrollBar.h"

UScrollBar::UScrollBar() {
    this->bIsVariable = false;
    this->bAlwaysShowScrollBar = true;
    this->bAlwaysShowScrollBarTrack = true;
    this->Orientation = Orient_Vertical;
}

void UScrollBar::SetState(float InOffsetFraction, float InThumbSizeFraction) {
}


