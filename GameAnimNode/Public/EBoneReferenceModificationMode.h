#pragma once
#include "CoreMinimal.h"
#include "EBoneReferenceModificationMode.generated.h"

UENUM(BlueprintType)
enum EBoneReferenceModificationMode {
    Reference_Ignore,
    Reference_Replace,
    Reference_Additive,
};

