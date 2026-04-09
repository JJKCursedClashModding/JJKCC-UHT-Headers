#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerOffsetActor -FallbackName=SequencerOffsetActor
#include "AbramsSequencerOffsetActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerOffsetActor : public ASequencerOffsetActor {
    GENERATED_BODY()
public:
    AAbramsSequencerOffsetActor(const FObjectInitializer& ObjectInitializer);

};

