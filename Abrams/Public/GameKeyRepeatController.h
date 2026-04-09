#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=KeyRepeatController -FallbackName=KeyRepeatController
#include "GameKeyRepeatController.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameKeyRepeatController : public UKeyRepeatController {
    GENERATED_BODY()
public:
    UGameKeyRepeatController();

};

