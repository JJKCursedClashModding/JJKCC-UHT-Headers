#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "GameActorMovementController.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API UGameActorMovementController : public UObject {
    GENERATED_BODY()
public:
    UGameActorMovementController();

};

