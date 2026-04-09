#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerCameraTransformActor -FallbackName=SequencerCameraTransformActor
#include "AbramsSequencerCameraTransformActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerCameraTransformActor : public ASequencerCameraTransformActor {
    GENERATED_BODY()
public:
    AAbramsSequencerCameraTransformActor(const FObjectInitializer& ObjectInitializer);

};

