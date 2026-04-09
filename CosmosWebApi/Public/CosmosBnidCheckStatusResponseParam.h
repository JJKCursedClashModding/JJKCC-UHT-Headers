#pragma once
#include "CoreMinimal.h"
#include "CosmosBnidCheckStatusResponseParam.generated.h"

USTRUCT(BlueprintType)
struct FCosmosBnidCheckStatusResponseParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Text;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString BnId;
    
    COSMOSWEBAPI_API FCosmosBnidCheckStatusResponseParam();
};

