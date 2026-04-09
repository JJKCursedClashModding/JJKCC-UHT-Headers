#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetListView -FallbackName=WidgetListView
#include "DebugLevelSequencerListViewWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UDebugLevelSequencerListViewWidget : public UWidgetListView {
    GENERATED_BODY()
public:
    UDebugLevelSequencerListViewWidget();

};

