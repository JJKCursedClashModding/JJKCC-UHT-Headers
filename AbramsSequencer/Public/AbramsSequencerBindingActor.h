#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerBindingActor -FallbackName=SequencerBindingActor
#include "AbramsSequencerBindingActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerBindingActor : public ASequencerBindingActor {
    GENERATED_BODY()
public:
    AAbramsSequencerBindingActor(const FObjectInitializer& ObjectInitializer);

};

