#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ProgressBar -FallbackName=ProgressBar
#include "WidgetProgressBar.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API UWidgetProgressBar : public UProgressBar {
    GENERATED_BODY()
public:
    UWidgetProgressBar();

};

