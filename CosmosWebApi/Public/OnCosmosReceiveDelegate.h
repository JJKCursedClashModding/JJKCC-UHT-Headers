#pragma once
#include "CoreMinimal.h"
#include "ECosmosApiId.h"
#include "OnCosmosReceiveDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FOnCosmosReceive, ECosmosApiId, AppId, int32, Status, const TArray<uint8>&, Data);

