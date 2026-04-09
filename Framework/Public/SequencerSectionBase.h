#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneEntityProvider -FallbackName=MovieSceneEntityProvider
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieScene -ObjectName=MovieSceneSection -FallbackName=MovieSceneSection
#include "SequencerSectionInterface.h"
#include "SequencerSectionBase.generated.h"

class USequencerModuleBase;

UCLASS(Abstract, Blueprintable)
class FRAMEWORK_API USequencerSectionBase : public UMovieSceneSection, public IMovieSceneEntityProvider, public ISequencerSectionInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<USequencerModuleBase*> Modules;
    
public:
    USequencerSectionBase();


    // Fix for true pure virtual functions not being implemented
};

