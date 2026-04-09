#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerModuleBase -FallbackName=SequencerModuleBase
#include "AbramsSequencerModuleBase.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerModuleBase : public USequencerModuleBase {
    GENERATED_BODY()
public:
    UAbramsSequencerModuleBase();

};

