#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetTransitionable -FallbackName=WidgetTransitionable
#include "GameWidgetBase.h"
#include "GameItemThumbnailWidget.generated.h"

class UGameWidgetImage;

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UGameItemThumbnailWidget : public UGameWidgetBase, public IWidgetTransitionable {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameWidgetImage* ItemThumbnailImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameWidgetImage* ItemThumbnailWatermarkImage;
    
public:
    UGameItemThumbnailWidget();


    // Fix for true pure virtual functions not being implemented
};

