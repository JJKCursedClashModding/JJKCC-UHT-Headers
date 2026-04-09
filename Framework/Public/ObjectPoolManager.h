#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ObjectPoolManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API UObjectPoolManager : public UObject {
    GENERATED_BODY()
public:
    UObjectPoolManager();

};

