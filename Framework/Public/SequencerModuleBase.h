#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "SequencerModuleBase.generated.h"

class UMovieSceneSection;

UCLASS(Blueprintable)
class FRAMEWORK_API USequencerModuleBase : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMovieSceneSection> SourceSectionPtr;
    
public:
    USequencerModuleBase();

};

