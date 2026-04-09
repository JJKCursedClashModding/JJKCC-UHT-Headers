#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "GameCameraMode.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API UGameCameraMode : public UObject {
    GENERATED_BODY()
public:
    UGameCameraMode();

};

