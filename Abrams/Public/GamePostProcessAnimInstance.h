#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimInstance -FallbackName=AnimInstance
#include "GamePostProcessAnimInstance.generated.h"

UCLASS(Abstract, Blueprintable, NonTransient)
class ABRAMS_API UGamePostProcessAnimInstance : public UAnimInstance {
    GENERATED_BODY()
public:
    UGamePostProcessAnimInstance();

};

