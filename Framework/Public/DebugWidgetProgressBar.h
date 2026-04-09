#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ProgressBar -FallbackName=ProgressBar
#include "DebugWidgetProgressBar.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API UDebugWidgetProgressBar : public UProgressBar {
    GENERATED_BODY()
public:
    UDebugWidgetProgressBar();

};

