#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PostProcessVolume -FallbackName=PostProcessVolume
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerActorInterface -FallbackName=SequencerActorInterface
#include "AbramsSequencerPostProcessVolume.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerPostProcessVolume : public APostProcessVolume, public ISequencerActorInterface {
    GENERATED_BODY()
public:
    AAbramsSequencerPostProcessVolume(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

