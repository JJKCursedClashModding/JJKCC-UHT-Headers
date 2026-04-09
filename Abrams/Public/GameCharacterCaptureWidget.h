#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AbramsDataTable -ObjectName=EGameCharacterCaptureType -FallbackName=EGameCharacterCaptureType
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetTransitionable -FallbackName=WidgetTransitionable
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetWorldTickable -FallbackName=WidgetWorldTickable
#include "GameWidgetBase.h"
#include "GameWidgetCharacterCapture.h"
#include "GameCharacterCaptureWidget.generated.h"

class UGameWidgetImage;
class UMaterialInstance;

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UGameCharacterCaptureWidget : public UGameWidgetBase, public IWidgetTransitionable, public IWidgetWorldTickable, public IGameWidgetCharacterCapture {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameCharacterCaptureType CaptureType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CharacterIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameWidgetImage* CharacterImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstance* OverrideMaterialInstance;
    
public:
    UGameCharacterCaptureWidget();


    // Fix for true pure virtual functions not being implemented
};

