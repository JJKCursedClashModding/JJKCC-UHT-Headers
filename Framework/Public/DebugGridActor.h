#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "DebugGridActor.generated.h"

class UProceduralMeshComponent;

UCLASS(Blueprintable)
class FRAMEWORK_API ADebugGridActor : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProceduralMeshComponent* Grid;
    
public:
    ADebugGridActor(const FObjectInitializer& ObjectInitializer);

};

