#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=InputDataInterface -FallbackName=InputDataInterface
#include "GameInputData.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameInputData : public UObject, public IInputDataInterface {
    GENERATED_BODY()
public:
    UGameInputData();


    // Fix for true pure virtual functions not being implemented
};

