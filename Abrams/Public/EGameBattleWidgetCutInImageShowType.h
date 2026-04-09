#pragma once
#include "CoreMinimal.h"
#include "EGameBattleWidgetCutInImageShowType.generated.h"

UENUM(BlueprintType)
enum class EGameBattleWidgetCutInImageShowType : uint8 {
    Center = 1,
    Left,
    Right = 4,
    Up = 8,
    Down = 16,
    All = 127,
};

