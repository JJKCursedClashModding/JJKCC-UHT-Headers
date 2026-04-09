#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=EGameSequencerWidgetType -FallbackName=EGameSequencerWidgetType
#include "AbramsSequencerSectionMasterWidgetBase.h"
#include "AbramsSequencerOpenLevelSequenceWidgetSection.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerOpenLevelSequenceWidgetSection : public UAbramsSequencerSectionMasterWidgetBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameSequencerWidgetType WidgetType;
    
    UAbramsSequencerOpenLevelSequenceWidgetSection();

};

