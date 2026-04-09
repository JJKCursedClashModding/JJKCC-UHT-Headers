#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameOnlineBeaconInterface.h"
#include "GameOnlineBeaconMock.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AGameOnlineBeaconMock : public AActor, public IGameOnlineBeaconInterface {
    GENERATED_BODY()
public:
    AGameOnlineBeaconMock(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

