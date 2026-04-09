#pragma once
#include "CoreMinimal.h"
#include "CosmosCommonpurchaseStartPurchaseResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosCommonpurchaseStartPurchaseResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PurchaseInfoId;
    
    COSMOSWEBAPI_API FCosmosCommonpurchaseStartPurchaseResponseParam();
};

