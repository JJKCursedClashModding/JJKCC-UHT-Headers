#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AbramsDataTable -ObjectName=EGameCharacterFacialPartsEyes -FallbackName=EGameCharacterFacialPartsEyes
#include "GameAnimNotify.h"
#include "GameAnimNotify_FacialPartsEyes.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class ABRAMS_API UGameAnimNotify_FacialPartsEyes : public UGameAnimNotify {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameCharacterFacialPartsEyes FacialPartsEyes;
    
    UGameAnimNotify_FacialPartsEyes();

};

