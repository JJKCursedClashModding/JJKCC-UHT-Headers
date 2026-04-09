#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=CanvasPanel -FallbackName=CanvasPanel
#include "GameWidgetStoryCharaGraphLinePanel.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameWidgetStoryCharaGraphLinePanel : public UCanvasPanel {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CharacterId1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CharacterId2;
    
public:
    UGameWidgetStoryCharaGraphLinePanel();

};

