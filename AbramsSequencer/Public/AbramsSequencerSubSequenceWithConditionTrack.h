#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerTrackInterface -FallbackName=SequencerTrackInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneSubTrack -FallbackName=MovieSceneSubTrack
#include "AbramsSequencerSubSequenceWithConditionTrack.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerSubSequenceWithConditionTrack : public UMovieSceneSubTrack, public ISequencerTrackInterface {
    GENERATED_BODY()
public:
    UAbramsSequencerSubSequenceWithConditionTrack();


    // Fix for true pure virtual functions not being implemented
};

