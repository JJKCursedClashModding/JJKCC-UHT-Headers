#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UMGSequenceTickManager -FallbackName=UMGSequenceTickManager
#include "WidgetAnimationTickManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API UWidgetAnimationTickManager : public UUMGSequenceTickManager {
    GENERATED_BODY()
public:
    UWidgetAnimationTickManager();

};

