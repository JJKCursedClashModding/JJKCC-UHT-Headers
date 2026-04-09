#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DecalActor -FallbackName=DecalActor
#include "GameDecalActor.generated.h"

class UMaterialInterface;

UCLASS(Blueprintable)
class ABRAMS_API AGameDecalActor : public ADecalActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* MobileMaterial;
    
public:
    AGameDecalActor(const FObjectInitializer& ObjectInitializer);

};

