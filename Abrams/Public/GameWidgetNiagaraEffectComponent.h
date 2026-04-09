#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=NiagaraUIRenderer -ObjectName=NiagaraUIComponent -FallbackName=NiagaraUIComponent
#include "GameWidgetNiagaraEffectComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ABRAMS_API UGameWidgetNiagaraEffectComponent : public UNiagaraUIComponent {
    GENERATED_BODY()
public:
    UGameWidgetNiagaraEffectComponent(const FObjectInitializer& ObjectInitializer);

};

