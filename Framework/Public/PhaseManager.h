#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "PhaseManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API APhaseManager : public AActor {
    GENERATED_BODY()
public:
    APhaseManager(const FObjectInitializer& ObjectInitializer);

};

