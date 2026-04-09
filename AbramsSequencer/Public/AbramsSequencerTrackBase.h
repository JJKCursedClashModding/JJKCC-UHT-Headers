#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SequencerTrackBase -FallbackName=SequencerTrackBase
#include "AbramsSequencerTrackBase.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerTrackBase : public USequencerTrackBase {
    GENERATED_BODY()
public:
    UAbramsSequencerTrackBase();

};

