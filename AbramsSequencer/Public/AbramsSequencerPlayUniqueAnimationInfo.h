#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=EGameCharacterAnimMontageType -FallbackName=EGameCharacterAnimMontageType
#include "AbramsSequencerPlayUniqueAnimationInfo.generated.h"

class UAnimSequence;

USTRUCT(BlueprintType)
struct ABRAMSSEQUENCER_API FAbramsSequencerPlayUniqueAnimationInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameCharacterAnimMontageType AnimMontageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* Sequence;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SlotNodeName;
    
    FAbramsSequencerPlayUniqueAnimationInfo();
};

