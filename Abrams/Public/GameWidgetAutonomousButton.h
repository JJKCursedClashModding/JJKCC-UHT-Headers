#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetButton -FallbackName=WidgetButton
#include "GameWidgetAutonomousButton.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UGameWidgetAutonomousButton : public UWidgetButton {
    GENERATED_BODY()
public:
    UGameWidgetAutonomousButton();

};

