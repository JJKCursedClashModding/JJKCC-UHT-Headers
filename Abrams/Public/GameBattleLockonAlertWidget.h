#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=WidgetActivatable -FallbackName=WidgetActivatable
#include "GameBattleWidgetContent.h"
#include "GameWidgetBase.h"
#include "GameBattleLockonAlertWidget.generated.h"

class UGameBattleLockonDirectionWidget;

UCLASS(Blueprintable, EditInlineNew)
class ABRAMS_API UGameBattleLockonAlertWidget : public UGameWidgetBase, public IWidgetActivatable, public IGameBattleWidgetContent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RadiusOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HeightOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector DefaultScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameBattleLockonDirectionWidget* LockonDirection1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameBattleLockonDirectionWidget* LockonDirection2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameBattleLockonDirectionWidget* LockonDirection3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameBattleLockonDirectionWidget* LockonDirection4;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameBattleLockonDirectionWidget* LockonDirection5;
    
public:
    UGameBattleLockonAlertWidget();


    // Fix for true pure virtual functions not being implemented
};

