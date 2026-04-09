#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=ActorManager -FallbackName=ActorManager
#include "GameEffectManager.generated.h"

class UMaterialParameterCollection;

UCLASS(Blueprintable)
class ABRAMS_API AGameEffectManager : public AActorManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* MaterialParameterCollection;
    
public:
    AGameEffectManager(const FObjectInitializer& ObjectInitializer);

};

