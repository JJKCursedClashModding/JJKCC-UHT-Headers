#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=RichTextBlockDecorator -FallbackName=RichTextBlockDecorator
#include "GameWidgetRichTextBlockDecoratorBase.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API UGameWidgetRichTextBlockDecoratorBase : public URichTextBlockDecorator {
    GENERATED_BODY()
public:
    UGameWidgetRichTextBlockDecoratorBase();

};

