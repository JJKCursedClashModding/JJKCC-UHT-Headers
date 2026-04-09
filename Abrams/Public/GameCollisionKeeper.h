#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=CollisionKeeper -FallbackName=CollisionKeeper
#include "GameCollisionKeeper.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameCollisionKeeper : public UCollisionKeeper {
    GENERATED_BODY()
public:
    UGameCollisionKeeper();

};

