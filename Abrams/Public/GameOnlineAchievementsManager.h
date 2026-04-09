#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Framework -ObjectName=OnlineAchievementsManager -FallbackName=OnlineAchievementsManager
#include "GameOnlineAchievementsManager.generated.h"

UCLASS(Blueprintable)
class ABRAMS_API UGameOnlineAchievementsManager : public UOnlineAchievementsManager {
    GENERATED_BODY()
public:
    UGameOnlineAchievementsManager();

};

