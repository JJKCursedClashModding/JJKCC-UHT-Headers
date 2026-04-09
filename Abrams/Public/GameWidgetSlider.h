#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetInputReceive -FallbackName=WidgetInputReceive
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetSlider -FallbackName=WidgetSlider
#include "GameWidgetSlider.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UGameWidgetSlider : public UWidgetSlider, public IWidgetInputReceive {
    GENERATED_BODY()
public:
    UGameWidgetSlider();


    // Fix for true pure virtual functions not being implemented
};

