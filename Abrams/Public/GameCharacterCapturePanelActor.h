#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameCharacterCapturePanelActor.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameCharacterCapturePanelActor : public AActor {
    GENERATED_BODY()
public:
    AGameCharacterCapturePanelActor(const FObjectInitializer& ObjectInitializer);

};

