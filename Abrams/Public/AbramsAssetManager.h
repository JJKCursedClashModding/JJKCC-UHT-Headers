#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AssetManager -FallbackName=AssetManager
#include "AbramsAssetManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UAbramsAssetManager : public UAssetManager {
    GENERATED_BODY()
public:
    UAbramsAssetManager();

};

