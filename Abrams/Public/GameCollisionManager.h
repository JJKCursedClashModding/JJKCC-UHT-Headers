#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=CollisionManager -FallbackName=CollisionManager
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=TickableInterface -FallbackName=TickableInterface
#include "GameCollisionManager.generated.h"

class UGameCollisionModifier;

UCLASS(Blueprintable)
class ABRAMS_API AGameCollisionManager : public ACollisionManager, public ITickableInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameCollisionModifier* CollisionModifier;
    
public:
    AGameCollisionManager(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

