#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerCameraRootActor -FallbackName=SequencerCameraRootActor
#include "AbramsSequencerCameraRootActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerCameraRootActor : public ASequencerCameraRootActor {
    GENERATED_BODY()
public:
    AAbramsSequencerCameraRootActor(const FObjectInitializer& ObjectInitializer);

};

