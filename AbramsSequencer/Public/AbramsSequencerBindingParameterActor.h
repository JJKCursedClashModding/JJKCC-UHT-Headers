#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerActorBase -FallbackName=SequencerActorBase
#include "AbramsSequencerBindingParameterActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerBindingParameterActor : public ASequencerActorBase {
    GENERATED_BODY()
public:
    AAbramsSequencerBindingParameterActor(const FObjectInitializer& ObjectInitializer);

};

