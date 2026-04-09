#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "AtomAudioVolumeParameters.h"
#include "AtomAudioVolumeSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew, MinimalAPI)
class UAtomAudioVolumeSettings : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAtomAudioVolumeParameters AtomAudioVolumeParameters;
    
    UAtomAudioVolumeSettings();

};

