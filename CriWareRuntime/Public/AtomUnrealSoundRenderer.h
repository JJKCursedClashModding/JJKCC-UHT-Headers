#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SoundWaveProcedural -FallbackName=SoundWaveProcedural
#include "AtomUnrealSoundRenderer.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class CRIWARERUNTIME_API UAtomUnrealSoundRenderer : public USoundWaveProcedural {
    GENERATED_BODY()
public:
    UAtomUnrealSoundRenderer();

};

