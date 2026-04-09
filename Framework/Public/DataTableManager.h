#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "DataTableManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API ADataTableManager : public AActor {
    GENERATED_BODY()
public:
    ADataTableManager(const FObjectInitializer& ObjectInitializer);

};

