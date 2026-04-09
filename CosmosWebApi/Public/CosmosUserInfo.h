#pragma once
#include "CoreMinimal.h"
#include "CosmosUserInfo.generated.h"

USTRUCT(BlueprintType)
struct FCosmosUserInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString userId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RegisterStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TrackingNum;
    
    COSMOSWEBAPI_API FCosmosUserInfo();
};

