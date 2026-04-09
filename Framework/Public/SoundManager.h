#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "SoundManager.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API ASoundManager : public AActor {
    GENERATED_BODY()
public:
    ASoundManager(const FObjectInitializer& ObjectInitializer);

};

