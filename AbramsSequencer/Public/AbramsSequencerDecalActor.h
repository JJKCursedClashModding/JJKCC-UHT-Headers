#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerActorBase -FallbackName=SequencerActorBase
#include "AbramsSequencerDecalActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerDecalActor : public ASequencerActorBase {
    GENERATED_BODY()
public:
    AAbramsSequencerDecalActor(const FObjectInitializer& ObjectInitializer);

};

