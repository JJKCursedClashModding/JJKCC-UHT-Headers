#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "TimeManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API ATimeManager : public AActor {
    GENERATED_BODY()
public:
    ATimeManager(const FObjectInitializer& ObjectInitializer);

};

