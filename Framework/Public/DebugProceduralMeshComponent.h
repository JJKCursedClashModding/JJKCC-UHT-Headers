#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ProceduralMeshComponent -ObjectName=ProceduralMeshComponent -FallbackName=ProceduralMeshComponent
#include "DebugProceduralMeshComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class FRAMEWORK_API UDebugProceduralMeshComponent : public UProceduralMeshComponent {
    GENERATED_BODY()
public:
    UDebugProceduralMeshComponent(const FObjectInitializer& ObjectInitializer);

};

