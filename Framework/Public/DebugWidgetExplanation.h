#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "DebugWidgetExplanation.generated.h"

class UDebugWidgetExplanationTextBlock;
class UImage;

UCLASS(Blueprintable, EditInlineNew)
class FRAMEWORK_API UDebugWidgetExplanation : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* FrameImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDebugWidgetExplanationTextBlock* TextBlock;
    
public:
    UDebugWidgetExplanation();

};

