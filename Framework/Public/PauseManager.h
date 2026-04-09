#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "PauseManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API APauseManager : public AActor {
    GENERATED_BODY()
public:
    APauseManager(const FObjectInitializer& ObjectInitializer);

};

