#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "GameActorStatusController.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API UGameActorStatusController : public UObject {
    GENERATED_BODY()
public:
    UGameActorStatusController();

};

