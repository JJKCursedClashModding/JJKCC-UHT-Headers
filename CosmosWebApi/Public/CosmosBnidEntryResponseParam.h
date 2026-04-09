#pragma once
#include "CoreMinimal.h"
#include "CosmosBnidEntryResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosBnidEntryResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString URL;
    
    COSMOSWEBAPI_API FCosmosBnidEntryResponseParam();
};

