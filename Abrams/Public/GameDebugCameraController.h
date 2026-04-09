#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DebugCameraController -FallbackName=DebugCameraController
#include "GameDebugCameraController.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameDebugCameraController : public ADebugCameraController {
    GENERATED_BODY()
public:
    AGameDebugCameraController(const FObjectInitializer& ObjectInitializer);

};

