#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PlayerController -FallbackName=PlayerController
#include "AbramsPlayerController.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API AAbramsPlayerController : public APlayerController {
    GENERATED_BODY()
public:
    AAbramsPlayerController(const FObjectInitializer& ObjectInitializer);

};

