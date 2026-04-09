#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneEvalTemplate -FallbackName=MovieSceneEvalTemplate
#include "MovieSceneManaSectionParams.h"
#include "MovieSceneManaSectionTemplate.generated.h"

USTRUCT(BlueprintType)
struct FMovieSceneManaSectionTemplate : public FMovieSceneEvalTemplate {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMovieSceneManaSectionParams Params;
    
public:
    CRIWAREMOVIESCENES_API FMovieSceneManaSectionTemplate();
};

