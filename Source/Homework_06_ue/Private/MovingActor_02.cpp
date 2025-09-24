//X축 방향으로 이동하는 액터
#include "MovingActor_02.h"

AMovingActor_02::AMovingActor_02()
{
	PrimaryActorTick.bCanEverTick = true;

	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);


}

void AMovingActor_02::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();
	MoveDirection = FVector(1, 0, 0); // X축 방향으로 이동

}

void AMovingActor_02::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector CurrentLocation = GetActorLocation();
	FVector Movement = MoveDirection * MoveSpeed * DeltaTime;

	CurrentLocation += Movement;
	SetActorLocation(CurrentLocation);

	DistanceMoved += Movement.Size();

	if (DistanceMoved >= MaxRange) //최대 이동 거리 도착시 반대 방향으로 방향 전환
	{
		MoveDirection *= -1;
		DistanceMoved = 0.0f;
	}
}

