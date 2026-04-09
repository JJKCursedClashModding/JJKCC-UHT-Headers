#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetTextOptionBox -FallbackName=WidgetTextOptionBox
#include "GameWidgetTextOptionBox.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class ABRAMS_API UGameWidgetTextOptionBox : public UWidgetTextOptionBox {
    GENERATED_BODY()
public:
    UGameWidgetTextOptionBox();

};

