#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=DataTableManager -FallbackName=DataTableManager
#include "GameDataTableManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameDataTableManager : public ADataTableManager {
    GENERATED_BODY()
public:
    AGameDataTableManager(const FObjectInitializer& ObjectInitializer);

};

