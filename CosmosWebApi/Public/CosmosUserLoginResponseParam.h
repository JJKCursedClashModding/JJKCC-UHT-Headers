#pragma once
#include "CoreMinimal.h"
#include "CosmosUserInfo.h"
#include "CosmosUserLoginResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosUserLoginResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCosmosUserInfo UserInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Country;
    
    COSMOSWEBAPI_API FCosmosUserLoginResponseParam();
};

