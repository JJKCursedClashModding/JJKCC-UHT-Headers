#pragma once
#include "CoreMinimal.h"
#include "CosmosCommonResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosCommonResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    COSMOSWEBAPI_API FCosmosCommonResponseParam();
};

