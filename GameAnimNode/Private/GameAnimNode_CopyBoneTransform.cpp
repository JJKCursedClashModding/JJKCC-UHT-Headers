#include "GameAnimNode_CopyBoneTransform.h"

FGameAnimNode_CopyBoneTransform::FGameAnimNode_CopyBoneTransform() {
    this->TranslationMode = Reference_Ignore;
    this->RotationMode = Reference_Ignore;
    this->ScaleMode = Reference_Ignore;
    this->TranslationSpace = BCS_WorldSpace;
    this->RotationSpace = BCS_WorldSpace;
    this->ScaleSpace = BCS_WorldSpace;
    this->bLimitAxisBone = false;
    this->bLimitRotation = false;
}

