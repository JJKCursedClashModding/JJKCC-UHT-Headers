#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PhaseBase.generated.h"

UCLASS(Abstract, Blueprintable)
class FRAMEWORK_API UPhaseBase : public UObject {
    GENERATED_BODY()
public:
    UPhaseBase();

};

