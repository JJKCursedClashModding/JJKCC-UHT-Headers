#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=ActorManager -FallbackName=ActorManager
#include "GameCharacterManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameCharacterManager : public AActorManager {
    GENERATED_BODY()
public:
    AGameCharacterManager(const FObjectInitializer& ObjectInitializer);

};

