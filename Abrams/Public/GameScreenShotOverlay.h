#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=ScreenShotOverlay -FallbackName=ScreenShotOverlay
#include "GameScreenShotOverlay.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameScreenShotOverlay : public AScreenShotOverlay {
    GENERATED_BODY()
public:
    AGameScreenShotOverlay(const FObjectInitializer& ObjectInitializer);

};

