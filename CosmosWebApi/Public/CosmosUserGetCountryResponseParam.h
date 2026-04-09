#pragma once
#include "CoreMinimal.h"
#include "CosmosUserGetCountryResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosUserGetCountryResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Country;
    
    COSMOSWEBAPI_API FCosmosUserGetCountryResponseParam();
};

