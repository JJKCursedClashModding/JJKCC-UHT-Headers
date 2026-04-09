#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerSectionBase -FallbackName=SequencerSectionBase
#include "AbramsSequencerSectionBase.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerSectionBase : public USequencerSectionBase {
    GENERATED_BODY()
public:
    UAbramsSequencerSectionBase();

};

