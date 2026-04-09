#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneTracks -ObjectName=BoolParameterNameAndCurve -FallbackName=BoolParameterNameAndCurve
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneTracks -ObjectName=ColorParameterNameAndCurves -FallbackName=ColorParameterNameAndCurves
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneTracks -ObjectName=ScalarParameterNameAndCurve -FallbackName=ScalarParameterNameAndCurve
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneTracks -ObjectName=TransformParameterNameAndCurves -FallbackName=TransformParameterNameAndCurves
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneTracks -ObjectName=Vector2DParameterNameAndCurves -FallbackName=Vector2DParameterNameAndCurves
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneTracks -ObjectName=VectorParameterNameAndCurves -FallbackName=VectorParameterNameAndCurves
#include "AbramsSequencerSectionBase.h"
#include "AbramsSequencerSectionValiableParameterBase.generated.h"

UCLASS(Blueprintable)
class ABRAMSSEQUENCER_API UAbramsSequencerSectionValiableParameterBase : public UAbramsSequencerSectionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FBoolParameterNameAndCurve> BoolParameterNamesAndCurves;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FScalarParameterNameAndCurve> ScalarParameterNamesAndCurves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector2DParameterNameAndCurves> Vector2DParameterNamesAndCurves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVectorParameterNameAndCurves> VectorParameterNamesAndCurves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FColorParameterNameAndCurves> ColorParameterNamesAndCurves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTransformParameterNameAndCurves> TransformParameterNamesAndCurves;
    
    UAbramsSequencerSectionValiableParameterBase();

};

