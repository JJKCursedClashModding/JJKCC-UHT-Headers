#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimNotify -FallbackName=AnimNotify
#include "GameAnimNotify.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories)
class ABRAMS_API UGameAnimNotify : public UAnimNotify {
    GENERATED_BODY()
public:
    UGameAnimNotify();

};

