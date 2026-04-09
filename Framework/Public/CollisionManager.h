#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "CollisionManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API ACollisionManager : public AActor {
    GENERATED_BODY()
public:
    ACollisionManager(const FObjectInitializer& ObjectInitializer);

};

