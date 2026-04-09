#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=GameNPC -FallbackName=GameNPC
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=GameSequencerNPCActorInterface -FallbackName=GameSequencerNPCActorInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerActorInterface -FallbackName=SequencerActorInterface
#include "AbramsSequencerNPCActor.generated.h"

class UGameAnimInstance;
class UGamePostProcessAnimInstance;

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API AAbramsSequencerNPCActor : public AGameNPC, public ISequencerActorInterface, public IGameSequencerNPCActorInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NPCId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParentCharacterId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameAnimInstance* AnimInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGamePostProcessAnimInstance* PostProcessAnimInstance;
    
public:
    AAbramsSequencerNPCActor(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

