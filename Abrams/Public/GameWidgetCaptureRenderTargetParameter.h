#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AbramsDataTable -ObjectName=EGameCharacterCaptureType -FallbackName=EGameCharacterCaptureType
#include "GameWidgetCaptureRenderTargetParameter.generated.h"

class UGameTextureRenderTarget2D;

USTRUCT(BlueprintType)
struct ABRAMS_API FGameWidgetCaptureRenderTargetParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameCharacterCaptureType CaptureType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameTextureRenderTarget2D* RenderTarget;
    
    FGameWidgetCaptureRenderTargetParameter();
};

