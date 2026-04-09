#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ActorTicker.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API AActorTicker : public AActor {
    GENERATED_BODY()
public:
    AActorTicker(const FObjectInitializer& ObjectInitializer);

};

