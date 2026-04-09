#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=PauseManager -FallbackName=PauseManager
#include "GamePauseManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGamePauseManager : public APauseManager {
    GENERATED_BODY()
public:
    AGamePauseManager(const FObjectInitializer& ObjectInitializer);

};

