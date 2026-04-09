#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Abrams -ObjectName=EGameSequencerSendFrameBufferTargetType -FallbackName=EGameSequencerSendFrameBufferTargetType
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ESceneCaptureSource -FallbackName=ESceneCaptureSource
#include "AbramsSequencerSectionBase.h"
#include "AbramsSequencerCaptureAndSendFrameBufferSection.generated.h"

class UGameTextureRenderTarget2D;

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerCaptureAndSendFrameBufferSection : public UAbramsSequencerSectionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameSequencerSendFrameBufferTargetType SendTargetType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ESceneCaptureSource> CaptureSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, TEnumAsByte<ESceneCaptureSource>> MapOverrideCaptureSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceSetAspectRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bKeepMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameTextureRenderTarget2D* TargetTexture;
    
    UAbramsSequencerCaptureAndSendFrameBufferSection();

};

