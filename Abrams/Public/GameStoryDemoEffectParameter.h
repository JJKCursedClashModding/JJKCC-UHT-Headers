#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "GameStoryDemoEffectParameter.generated.h"

USTRUCT(BlueprintType)
struct FGameStoryDemoEffectParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor LineColor;
    
    ABRAMS_API FGameStoryDemoEffectParameter();
};

