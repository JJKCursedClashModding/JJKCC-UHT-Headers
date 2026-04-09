#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerSoundActor -FallbackName=SequencerSoundActor
#include "AbramsSequencerSoundActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerSoundActor : public ASequencerSoundActor {
    GENERATED_BODY()
public:
    AAbramsSequencerSoundActor(const FObjectInitializer& ObjectInitializer);

};

