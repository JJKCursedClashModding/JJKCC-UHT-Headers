#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameModeBase -FallbackName=GameModeBase
#include "AbramsGameModeBase.generated.h"

UCLASS(Blueprintable, NonTransient)
class ABRAMS_API AAbramsGameModeBase : public AGameModeBase {
    GENERATED_BODY()
public:
    AAbramsGameModeBase(const FObjectInitializer& ObjectInitializer);

};

