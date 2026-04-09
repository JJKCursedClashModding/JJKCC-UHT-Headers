#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneNameableTrack -FallbackName=MovieSceneNameableTrack
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneTrackTemplateProducer -FallbackName=MovieSceneTrackTemplateProducer
#include "SequencerTrackInterface.h"
#include "SequencerTrackBase.generated.h"

class UMovieSceneSection;

UCLASS(Abstract, Blueprintable)
class FRAMEWORK_API USequencerTrackBase : public UMovieSceneNameableTrack, public IMovieSceneTrackTemplateProducer, public ISequencerTrackInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UMovieSceneSection*> Sections;
    
public:
    USequencerTrackBase();


    // Fix for true pure virtual functions not being implemented
};

