#pragma once
#include "CoreMinimal.h"
#include "CosmosUserGetTrackingUrlResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosUserGetTrackingUrlResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString URL;
    
    COSMOSWEBAPI_API FCosmosUserGetTrackingUrlResponseParam();
};

