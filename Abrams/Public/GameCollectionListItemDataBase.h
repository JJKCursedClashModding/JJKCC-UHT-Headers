#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "GameCollectionListItemDataBase.generated.h"

UCLASS(Abstract, Blueprintable)
class ABRAMS_API UGameCollectionListItemDataBase : public UObject {
    GENERATED_BODY()
public:
    UGameCollectionListItemDataBase();

};

