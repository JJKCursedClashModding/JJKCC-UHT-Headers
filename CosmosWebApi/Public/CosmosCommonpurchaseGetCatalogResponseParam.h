#pragma once
#include "CoreMinimal.h"
#include "CosmosCatalogData.h"
#include "CosmosCommonpurchaseGetCatalogResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosCommonpurchaseGetCatalogResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCosmosCatalogData> CatalogList;
    
    COSMOSWEBAPI_API FCosmosCommonpurchaseGetCatalogResponseParam();
};

