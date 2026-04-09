#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimNotifyState -FallbackName=AnimNotifyState
#include "GameAnimNS.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories, EditInlineNew)
class ABRAMS_API UGameAnimNS : public UAnimNotifyState {
    GENERATED_BODY()
public:
    UGameAnimNS();

};

