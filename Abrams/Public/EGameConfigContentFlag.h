#pragma once
#include "CoreMinimal.h"
#include "EGameConfigContentFlag.generated.h"

UENUM()
enum class EGameConfigContentFlag {
    None,
    Language,
    All = 4294967295,
};

