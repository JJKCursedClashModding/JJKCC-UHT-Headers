#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerCameraFocusActor -FallbackName=SequencerCameraFocusActor
#include "AbramsSequencerCameraFocusActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerCameraFocusActor : public ASequencerCameraFocusActor {
    GENERATED_BODY()
public:
    AAbramsSequencerCameraFocusActor(const FObjectInitializer& ObjectInitializer);

};

