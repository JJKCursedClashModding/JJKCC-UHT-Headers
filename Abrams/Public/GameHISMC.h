#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HierarchicalInstancedStaticMeshComponent -FallbackName=HierarchicalInstancedStaticMeshComponent
#include "GameHISMC.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ABRAMS_API UGameHISMC : public UHierarchicalInstancedStaticMeshComponent {
    GENERATED_BODY()
public:
    UGameHISMC(const FObjectInitializer& ObjectInitializer);

};

