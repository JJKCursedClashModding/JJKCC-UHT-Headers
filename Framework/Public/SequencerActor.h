#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=LevelSequence -ObjectName=LevelSequenceActor -FallbackName=LevelSequenceActor
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneSequenceTickManagerClient -FallbackName=MovieSceneSequenceTickManagerClient
#include "SequencerActor.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API ASequencerActor : public ALevelSequenceActor, public IMovieSceneSequenceTickManagerClient {
    GENERATED_BODY()
public:
    ASequencerActor(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

