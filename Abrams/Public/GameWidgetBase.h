#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetBase -FallbackName=WidgetBase
#include "GameWidgetBase.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class ABRAMS_API UGameWidgetBase : public UWidgetBase {
    GENERATED_BODY()
public:
    UGameWidgetBase();

};

