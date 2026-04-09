#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=TickableInterface -FallbackName=TickableInterface
#include "GameTextManager.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class ABRAMS_API AGameTextManager : public AActor, public ITickableInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* DebugTextDataTable;
    
public:
    AGameTextManager(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

