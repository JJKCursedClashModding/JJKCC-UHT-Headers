#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "DebugManager.generated.h"

class ADebugGridActor;

UCLASS(Blueprintable)
class FRAMEWORK_API ADebugManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADebugGridActor* Grid;
    
public:
    ADebugManager(const FObjectInitializer& ObjectInitializer);

};

