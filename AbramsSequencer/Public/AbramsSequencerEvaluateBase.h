#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerEvaluateBase -FallbackName=SequencerEvaluateBase
#include "AbramsSequencerEvaluateBase.generated.h"

USTRUCT(BlueprintType)
struct ABRAMSSEQUENCER_API FAbramsSequencerEvaluateBase : public FSequencerEvaluateBase {
    GENERATED_BODY()
public:
    FAbramsSequencerEvaluateBase();
};

