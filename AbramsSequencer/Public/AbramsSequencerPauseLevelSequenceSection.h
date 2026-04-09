#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=EGamePauseFlag -FallbackName=EGamePauseFlag
#include "AbramsSequencerSectionBase.h"
#include "AbramsSequencerPauseLevelSequenceSection.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerPauseLevelSequenceSection : public UAbramsSequencerSectionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EGamePauseFlag PauseType;
    
    UAbramsSequencerPauseLevelSequenceSection();

};

