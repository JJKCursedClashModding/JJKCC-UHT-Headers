#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerBillboardActor -FallbackName=SequencerBillboardActor
#include "AbramsSequencerBillboardActor.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerBillboardActor : public ASequencerBillboardActor {
    GENERATED_BODY()
public:
    AAbramsSequencerBillboardActor(const FObjectInitializer& ObjectInitializer);

};

