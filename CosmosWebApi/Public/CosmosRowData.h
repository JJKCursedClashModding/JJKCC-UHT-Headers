#pragma once
#include "CoreMinimal.h"
#include "CosmosRowData.generated.h"

USTRUCT(BlueprintType)
struct FCosmosRowData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> Row;
    
    COSMOSWEBAPI_API FCosmosRowData();
};

