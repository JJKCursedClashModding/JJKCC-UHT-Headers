#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=ObjectPoolManager -FallbackName=ObjectPoolManager
#include "GameObjectPoolManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameObjectPoolManager : public UObjectPoolManager {
    GENERATED_BODY()
public:
    UGameObjectPoolManager();

};

