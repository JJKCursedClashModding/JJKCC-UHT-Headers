#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=GameSceneCapture2D -FallbackName=GameSceneCapture2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerActorInterface -FallbackName=SequencerActorInterface
#include "AbramsSequencerSceneCaptureActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerSceneCaptureActor : public AGameSceneCapture2D, public ISequencerActorInterface {
    GENERATED_BODY()
public:
    AAbramsSequencerSceneCaptureActor(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

