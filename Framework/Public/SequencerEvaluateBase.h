#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneEvalTemplate -FallbackName=MovieSceneEvalTemplate
#include "SequencerEvaluateBase.generated.h"

USTRUCT(BlueprintType)
struct FRAMEWORK_API FSequencerEvaluateBase : public FMovieSceneEvalTemplate {
    GENERATED_BODY()
public:
    FSequencerEvaluateBase();
};

