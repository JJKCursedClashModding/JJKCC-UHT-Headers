#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerTransformActor -FallbackName=SequencerTransformActor
#include "AbramsSequencerTransformActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerTransformActor : public ASequencerTransformActor {
    GENERATED_BODY()
public:
    AAbramsSequencerTransformActor(const FObjectInitializer& ObjectInitializer);

};

