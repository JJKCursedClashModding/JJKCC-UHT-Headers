#include "GameBattleLockonDirectionActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

AGameBattleLockonDirectionActor::AGameBattleLockonDirectionActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("UI_LockonAlert_Cursor"));
    this->Mesh = (UStaticMeshComponent*)RootComponent;
    this->MaterialController = NULL;
}


