#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "DisposableInterface.generated.h"

UINTERFACE(MinimalAPI)
class UDisposableInterface : public UInterface {
    GENERATED_BODY()
};

class IDisposableInterface : public IInterface {
    GENERATED_BODY()
public:
};

