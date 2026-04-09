#pragma once
#include "CoreMinimal.h"
#include "CosmosSysGetEnvResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosSysGetEnvResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString URL;
    
    COSMOSWEBAPI_API FCosmosSysGetEnvResponseParam();
};

