#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneFloatChannel -FallbackName=MovieSceneFloatChannel
#include "AbramsSequencerSectionMasterBase.h"
#include "AbramsSequencerSetNearClipPlaneSection.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerSetNearClipPlaneSection : public UAbramsSequencerSectionMasterBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FMovieSceneFloatChannel NearClip;
    
    UAbramsSequencerSetNearClipPlaneSection();

};

