#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=SequenceTickManagerWidgetData -FallbackName=SequenceTickManagerWidgetData
#include "UMGSequenceTickManagerAccessor.generated.h"

class UMovieSceneEntitySystemLinker;
class UUserWidget;

UCLASS(Blueprintable)
class FRAMEWORK_API UUMGSequenceTickManagerAccessor : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<TWeakObjectPtr<UUserWidget>, FSequenceTickManagerWidgetData> WeakUserWidgetData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMovieSceneEntitySystemLinker* Linker;
    
    UUMGSequenceTickManagerAccessor();

};

