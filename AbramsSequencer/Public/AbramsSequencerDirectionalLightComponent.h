#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DirectionalLightComponent -FallbackName=DirectionalLightComponent
#include "AbramsSequencerDirectionalLightComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ABRAMSSEQUENCER_API UAbramsSequencerDirectionalLightComponent : public UDirectionalLightComponent {
    GENERATED_BODY()
public:
    UAbramsSequencerDirectionalLightComponent(const FObjectInitializer& ObjectInitializer);

};

