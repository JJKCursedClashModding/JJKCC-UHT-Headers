#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=ActorManager -FallbackName=ActorManager
#include "GameTrapManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameTrapManager : public AActorManager {
    GENERATED_BODY()
public:
    AGameTrapManager(const FObjectInitializer& ObjectInitializer);

};

