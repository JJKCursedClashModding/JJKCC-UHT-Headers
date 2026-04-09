#pragma once
#include "CoreMinimal.h"
#include "CosmosCommonpurchaseGetPurchaseStatusResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosCommonpurchaseGetPurchaseStatusResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PurchaseInfoId;
    
    COSMOSWEBAPI_API FCosmosCommonpurchaseGetPurchaseStatusResponseParam();
};

