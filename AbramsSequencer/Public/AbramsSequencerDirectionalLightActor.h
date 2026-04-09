#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerActorBase -FallbackName=SequencerActorBase
#include "AbramsSequencerDirectionalLightActor.generated.h"

class UAbramsSequencerDirectionalLightComponent;

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerDirectionalLightActor : public ASequencerActorBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UAbramsSequencerDirectionalLightComponent* DirectionalLight;
    
public:
    AAbramsSequencerDirectionalLightActor(const FObjectInitializer& ObjectInitializer);

};

