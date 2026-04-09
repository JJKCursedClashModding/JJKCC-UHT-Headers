#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ScreenShotOverlay.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API AScreenShotOverlay : public AActor {
    GENERATED_BODY()
public:
    AScreenShotOverlay(const FObjectInitializer& ObjectInitializer);

};

