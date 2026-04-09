#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "GameSequencerGlobalOffsetParameter.generated.h"

USTRUCT(BlueprintType)
struct FGameSequencerGlobalOffsetParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector OffsetLocation;
    
    ABRAMS_API FGameSequencerGlobalOffsetParameter();
};

