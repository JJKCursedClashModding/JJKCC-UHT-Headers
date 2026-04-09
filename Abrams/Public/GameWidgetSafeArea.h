#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=SizeBox -FallbackName=SizeBox
#include "GameWidgetSafeArea.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameWidgetSafeArea : public USizeBox {
    GENERATED_BODY()
public:
    UGameWidgetSafeArea();

};

