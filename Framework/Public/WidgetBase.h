#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "WidgetBase.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class FRAMEWORK_API UWidgetBase : public UUserWidget {
    GENERATED_BODY()
public:
    UWidgetBase();

};

