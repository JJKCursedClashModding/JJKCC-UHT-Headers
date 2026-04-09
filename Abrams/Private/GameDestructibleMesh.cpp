#include "GameDestructibleMesh.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "GameDestructibleReactioner.h"

AGameDestructibleMesh::AGameDestructibleMesh(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->RootSceneComponent = (USceneComponent*)RootComponent;
    this->Reactioner = CreateDefaultSubobject<UGameDestructibleReactioner>(TEXT("Reactioner"));
}


