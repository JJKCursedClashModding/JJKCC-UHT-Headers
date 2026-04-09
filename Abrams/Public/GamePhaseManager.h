#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=PhaseManager -FallbackName=PhaseManager
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=TickableInterface -FallbackName=TickableInterface
#include "GamePhaseManager.generated.h"

class UGamePhase;

UCLASS(Blueprintable)
class ABRAMS_API AGamePhaseManager : public APhaseManager, public ITickableInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGamePhase* ActiveGamePhase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGamePhase* NextGamePhase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGamePhase* PrevGamePhase;
    
public:
    AGamePhaseManager(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

