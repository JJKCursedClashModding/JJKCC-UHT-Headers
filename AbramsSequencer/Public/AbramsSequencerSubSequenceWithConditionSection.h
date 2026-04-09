#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=EGameSequencerSubSequenceConditionType -FallbackName=EGameSequencerSubSequenceConditionType
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerSectionInterface -FallbackName=SequencerSectionInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneSubSection -FallbackName=MovieSceneSubSection
#include "AbramsSequencerSubSequenceWithConditionSection.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerSubSequenceWithConditionSection : public UMovieSceneSubSection, public ISequencerSectionInterface {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameSequencerSubSequenceConditionType ConditionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Parameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 platform;
    
    UAbramsSequencerSubSequenceWithConditionSection();


    // Fix for true pure virtual functions not being implemented
};

