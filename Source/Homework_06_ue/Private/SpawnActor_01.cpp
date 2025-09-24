#include "SpawnActor_01.h"
#include "MovingActorSpawner_01.h"

ASpawnActor_01::ASpawnActor_01()
{
	PrimaryActorTick.bCanEverTick = false;

	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

}

void ASpawnActor_01::BeginPlay()
{
	Super::BeginPlay();
}

