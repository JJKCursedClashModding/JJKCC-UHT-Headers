#pragma once
#include "CoreMinimal.h"
#include "CosmosResponseHeader.generated.h"

USTRUCT(BlueprintType)
struct FCosmosResponseHeader {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Result;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString session;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Date;
    
    COSMOSWEBAPI_API FCosmosResponseHeader();
};

