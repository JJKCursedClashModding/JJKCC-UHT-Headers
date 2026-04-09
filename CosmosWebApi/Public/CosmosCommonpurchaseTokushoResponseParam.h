#pragma once
#include "CoreMinimal.h"
#include "CosmosCommonpurchaseTokushoResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosCommonpurchaseTokushoResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Text;
    
    COSMOSWEBAPI_API FCosmosCommonpurchaseTokushoResponseParam();
};

