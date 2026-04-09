#pragma once
#include "CoreMinimal.h"
#include "CosmosUserGetTrackingNumResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosUserGetTrackingNumResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TrackingNum;
    
    COSMOSWEBAPI_API FCosmosUserGetTrackingNumResponseParam();
};

