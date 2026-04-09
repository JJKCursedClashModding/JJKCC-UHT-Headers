#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=GameLevelObject -FallbackName=GameLevelObject
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerActorInterface -FallbackName=SequencerActorInterface
#include "AbramsSequencerLevelObject.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerLevelObject : public AGameLevelObject, public ISequencerActorInterface {
    GENERATED_BODY()
public:
    AAbramsSequencerLevelObject(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

