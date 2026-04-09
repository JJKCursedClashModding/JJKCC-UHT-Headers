#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CriWareErrorInfo.h"
#include "CriWareError.generated.h"

class UCriWareError;

UCLASS(Blueprintable, MinimalAPI)
class UCriWareError : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCriWareError, const FCriWareErrorInfo&, ErrorInfo);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCriWareError OnCriWareError;
    
    UCriWareError();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UCriWareError* GetCriWareError();
    
};

