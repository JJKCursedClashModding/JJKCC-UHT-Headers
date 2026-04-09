#pragma once
#include "CoreMinimal.h"
#include "CosmosColumnData.h"
#include "CosmosRowData.h"
#include "CosmosKpiNoData.generated.h"

USTRUCT(BlueprintType)
struct FCosmosKpiNoData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 No;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCosmosColumnData> ColumnList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCosmosRowData> RowDataList;
    
    COSMOSWEBAPI_API FCosmosKpiNoData();
};

