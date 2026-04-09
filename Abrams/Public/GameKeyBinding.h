#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=EInputKey -FallbackName=EInputKey
#include "EGameInputKey.h"
#include "GameKeyBinding.generated.h"

USTRUCT(BlueprintType)
struct ABRAMS_API FGameKeyBinding {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EGameInputKey, EInputKey> Map;
    
    FGameKeyBinding();
};

