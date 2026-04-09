#include "ViewportRecorder.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneCapture -ObjectName=MovieSceneCapture -FallbackName=MovieSceneCapture

UViewportRecorder::UViewportRecorder() {
    this->SceneCapture = CreateDefaultSubobject<UMovieSceneCapture>(TEXT("NewSceneCapture"));
}


