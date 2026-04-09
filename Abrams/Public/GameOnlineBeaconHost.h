#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=OnlineBeaconHostObject -FallbackName=OnlineBeaconHostObject
#include "GameOnlineBeaconInterface.h"
#include "GameOnlineBeaconHost.generated.h"

UCLASS(Blueprintable, NonTransient)
class ABRAMS_API AGameOnlineBeaconHost : public AOnlineBeaconHostObject, public IGameOnlineBeaconInterface {
    GENERATED_BODY()
public:
    AGameOnlineBeaconHost(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

