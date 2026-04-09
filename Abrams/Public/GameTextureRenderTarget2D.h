#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TextureRenderTarget2D -FallbackName=TextureRenderTarget2D
#include "GameTextureRenderTarget2D.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameTextureRenderTarget2D : public UTextureRenderTarget2D {
    GENERATED_BODY()
public:
    UGameTextureRenderTarget2D();

};

