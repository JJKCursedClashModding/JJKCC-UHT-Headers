#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CosmosWebApi -ObjectName=ECosmosApiId -FallbackName=ECosmosApiId
#include "GameOnlineKpi.generated.h"

class UWebApiConnect;

UCLASS(Blueprintable)
class ABRAMS_API UGameOnlineKpi : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWebApiConnect* WebApiConnect;
    
public:
    UGameOnlineKpi();

protected:
    UFUNCTION(BlueprintCallable)
    void OnReceive(ECosmosApiId ApiId, int32 Status, const TArray<uint8>& Data);
    
};

