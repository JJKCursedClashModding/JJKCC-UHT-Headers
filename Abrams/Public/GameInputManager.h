#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=InputManager -FallbackName=InputManager
#include "GameInputManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameInputManager : public AInputManager {
    GENERATED_BODY()
public:
    AGameInputManager(const FObjectInitializer& ObjectInitializer);

};

