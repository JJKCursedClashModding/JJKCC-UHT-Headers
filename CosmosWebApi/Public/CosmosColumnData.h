#pragma once
#include "CoreMinimal.h"
#include "CosmosColumnData.generated.h"

USTRUCT(BlueprintType)
struct FCosmosColumnData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Column;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Type;
    
    COSMOSWEBAPI_API FCosmosColumnData();
};

