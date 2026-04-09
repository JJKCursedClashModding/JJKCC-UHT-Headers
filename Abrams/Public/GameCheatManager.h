#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=CheatManager -FallbackName=CheatManager
#include "GameCheatManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameCheatManager : public UCheatManager {
    GENERATED_BODY()
public:
    UGameCheatManager();

};

