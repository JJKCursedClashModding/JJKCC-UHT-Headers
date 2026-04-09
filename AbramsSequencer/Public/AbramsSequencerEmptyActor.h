#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerEmptyActor -FallbackName=SequencerEmptyActor
#include "AbramsSequencerEmptyActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerEmptyActor : public ASequencerEmptyActor {
    GENERATED_BODY()
public:
    AAbramsSequencerEmptyActor(const FObjectInitializer& ObjectInitializer);

};

