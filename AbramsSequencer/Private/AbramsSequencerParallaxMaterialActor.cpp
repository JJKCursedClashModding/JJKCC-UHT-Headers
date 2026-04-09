#include "AbramsSequencerParallaxMaterialActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DecalComponent -FallbackName=DecalComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AAbramsSequencerParallaxMaterialActor::AAbramsSequencerParallaxMaterialActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Root = (USceneComponent*)RootComponent;
    this->X = -1;
    this->Y = 1;
    this->Z = 1;
    this->Decal = CreateDefaultSubobject<UDecalComponent>(TEXT("DecalComponent"));
    this->MaterialInstance = NULL;
    this->OpacityTimer = NULL;
    this->EmissiveTimer = NULL;
    this->MaterialInstanceDynamic = NULL;
    this->Decal->SetupAttachment(RootComponent);
}

void AAbramsSequencerParallaxMaterialActor::OnUpdateOpacityTimer(const float Output) {
}

void AAbramsSequencerParallaxMaterialActor::OnUpdateEmissiveTimer(const float Output) {
}


