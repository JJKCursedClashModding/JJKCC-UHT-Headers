#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=PhaseBase -FallbackName=PhaseBase
#include "GamePhase.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API UGamePhase : public UPhaseBase {
    GENERATED_BODY()
public:
    UGamePhase();

};

