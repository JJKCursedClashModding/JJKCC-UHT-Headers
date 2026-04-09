#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=GameplayCameras -ObjectName=LegacyCameraShake -FallbackName=LegacyCameraShake
#include "GameCameraShake.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UGameCameraShake : public ULegacyCameraShake {
    GENERATED_BODY()
public:
    UGameCameraShake();

};

