#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=KeyRepeatParameter -FallbackName=KeyRepeatParameter
#include "EGameInputKey.h"
#include "GameWidgetParameterBase.h"
#include "GameWidgetKeyRepeatParameter.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameWidgetKeyRepeatParameter : public UGameWidgetParameterBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EGameInputKey, FKeyRepeatParameter> KeyRepeatParameterMap;
    
public:
    UGameWidgetKeyRepeatParameter();

};

