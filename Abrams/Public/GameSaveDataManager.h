#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=SaveDataManager -FallbackName=SaveDataManager
#include "GameSaveDataManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameSaveDataManager : public USaveDataManager {
    GENERATED_BODY()
public:
    UGameSaveDataManager();

};

