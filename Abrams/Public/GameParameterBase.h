#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "GameParameterBase.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameParameterBase : public UObject {
    GENERATED_BODY()
public:
    UGameParameterBase();

};

