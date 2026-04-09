#pragma once
#include "CoreMinimal.h"
#include "EGameLevelSequenceRecordingMediaType.generated.h"

UENUM()
enum class EGameLevelSequenceRecordingMediaType {
    None,
    Video,
    TransformInfo,
    All = 4294967295,
};

