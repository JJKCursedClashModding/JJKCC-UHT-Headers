#pragma once
#include "CoreMinimal.h"
#include "CosmosCommonpurchaseGetFundSettlementTextResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosCommonpurchaseGetFundSettlementTextResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Text;
    
    COSMOSWEBAPI_API FCosmosCommonpurchaseGetFundSettlementTextResponseParam();
};

