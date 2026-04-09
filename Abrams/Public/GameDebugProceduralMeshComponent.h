#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=DebugProceduralMeshComponent -FallbackName=DebugProceduralMeshComponent
#include "GameDebugProceduralMeshComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ABRAMS_API UGameDebugProceduralMeshComponent : public UDebugProceduralMeshComponent {
    GENERATED_BODY()
public:
    UGameDebugProceduralMeshComponent(const FObjectInitializer& ObjectInitializer);

};

