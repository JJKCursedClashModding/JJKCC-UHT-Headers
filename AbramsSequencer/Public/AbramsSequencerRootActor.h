#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerRootActor -FallbackName=SequencerRootActor
#include "AbramsSequencerRootActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerRootActor : public ASequencerRootActor {
    GENERATED_BODY()
public:
    AAbramsSequencerRootActor(const FObjectInitializer& ObjectInitializer);

};

