#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=RetainerBox -FallbackName=RetainerBox
#include "WidgetRetainerBox.generated.h"

UCLASS(Abstract, Blueprintable)
class FRAMEWORK_API UWidgetRetainerBox : public URetainerBox {
    GENERATED_BODY()
public:
    UWidgetRetainerBox();

};

