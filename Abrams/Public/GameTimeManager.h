#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=TickableInterface -FallbackName=TickableInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=TimeManager -FallbackName=TimeManager
#include "GameTimeManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameTimeManager : public ATimeManager, public ITickableInterface {
    GENERATED_BODY()
public:
    AGameTimeManager(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

