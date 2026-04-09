#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UMGSequenceTickManager -FallbackName=UMGSequenceTickManager
#include "WidgetAnimationImmediateTickManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API UWidgetAnimationImmediateTickManager : public UUMGSequenceTickManager {
    GENERATED_BODY()
public:
    UWidgetAnimationImmediateTickManager();

};

