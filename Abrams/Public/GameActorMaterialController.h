#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "GameActorMaterialController.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API UGameActorMaterialController : public UObject {
    GENERATED_BODY()
public:
    UGameActorMaterialController();

};

