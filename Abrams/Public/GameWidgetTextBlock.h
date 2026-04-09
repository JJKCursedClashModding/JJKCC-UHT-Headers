#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetLocalization -FallbackName=WidgetLocalization
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetTextBlock -FallbackName=WidgetTextBlock
//CROSS-MODULE INCLUDE V2: -ModuleName=Slate -ObjectName=ETextJustify -FallbackName=ETextJustify
#include "EGameWidgetFontLanguageType.h"
#include "EGameWidgetFontStyleType.h"
#include "EGameWidgetFontUseCaseType.h"
#include "GameWidgetFontSettingsLanguageType.h"
#include "GameWidgetTextSettingInterface.h"
#include "GameWidgetTextBlock.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameWidgetTextBlock : public UWidgetTextBlock, public IWidgetLocalization, public IGameWidgetTextSettingInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TextId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutoLineBreak;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTextScroll;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ETextJustify::Type> NotScrollingJustification;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceOneLine;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameWidgetFontStyleType FontStyleType;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameWidgetFontLanguageType FixedFontType;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameWidgetFontUseCaseType UseCaseType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameWidgetFontSettingsLanguageType UniqueFontSettings;
    
public:
    UGameWidgetTextBlock();


    // Fix for true pure virtual functions not being implemented
};

