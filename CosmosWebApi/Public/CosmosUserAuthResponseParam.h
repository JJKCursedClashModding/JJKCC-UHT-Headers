#pragma once
#include "CoreMinimal.h"
#include "CosmosUserInfo.h"
#include "CosmosUserAuthResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosUserAuthResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCosmosUserInfo UserInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Country;
    
    COSMOSWEBAPI_API FCosmosUserAuthResponseParam();
};

