#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=DebugManager -FallbackName=DebugManager
#include "GameDebugManager.generated.h"

class UGameDebugParameter;

UCLASS(Blueprintable)
class ABRAMS_API AGameDebugManager : public ADebugManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameDebugParameter* DebugParameter;
    
public:
    AGameDebugManager(const FObjectInitializer& ObjectInitializer);

};

