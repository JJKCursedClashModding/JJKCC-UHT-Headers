#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetEditableText -FallbackName=WidgetEditableText
#include "GameWidgetEditableText.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UGameWidgetEditableText : public UWidgetEditableText {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DescriptionTextId;
    
    UGameWidgetEditableText();

};

