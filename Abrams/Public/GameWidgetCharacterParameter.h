#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AbramsDataTable -ObjectName=EGameCursedEnergyGaugeType -FallbackName=EGameCursedEnergyGaugeType
#include "GameWidgetCharaModelViewerParameter.h"
#include "GameWidgetCursedEnergyGaugeParameter.h"
#include "GameWidgetParameterBase.h"
#include "GameWidgetCharacterParameter.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameWidgetCharacterParameter : public UGameWidgetParameterBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EGameCursedEnergyGaugeType, FGameWidgetCursedEnergyGaugeParameter> CursedEnergyGaugeParameterMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FGameWidgetCharaModelViewerParameter> CharaModelViewerParameterMap;
    
public:
    UGameWidgetCharacterParameter();

};

