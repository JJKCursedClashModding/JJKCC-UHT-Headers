#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
#include "GameKeyboardList.generated.h"

USTRUCT(BlueprintType)
struct ABRAMS_API FGameKeyboardList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> KeyArray;
    
    FGameKeyboardList();
};

