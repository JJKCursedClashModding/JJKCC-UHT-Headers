#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameCaptureActor.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API AGameCaptureActor : public AActor {
    GENERATED_BODY()
public:
    AGameCaptureActor(const FObjectInitializer& ObjectInitializer);

};

