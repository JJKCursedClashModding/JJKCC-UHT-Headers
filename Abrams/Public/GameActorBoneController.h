#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "GameActorBoneController.generated.h"

class UAnimMontage;

UCLASS(Blueprintable)
class ABRAMS_API UGameActorBoneController : public UObject {
    GENERATED_BODY()
public:
    UGameActorBoneController();

protected:
    UFUNCTION(BlueprintCallable)
    void OnEndMontage(UAnimMontage* InAnimMontage, bool bInInterrupted);
    
};

