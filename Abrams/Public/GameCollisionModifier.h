#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=ModifiableInterface -FallbackName=ModifiableInterface
#include "GameCollisionModifier.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameCollisionModifier : public UObject, public IModifiableInterface {
    GENERATED_BODY()
public:
    UGameCollisionModifier();


    // Fix for true pure virtual functions not being implemented
};

