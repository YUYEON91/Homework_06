//타이머 시스템을 활용한 Moving() 함수 구현 액터
#include "MovingActor_03.h"

AMovingActor_03::AMovingActor_03()
{
	PrimaryActorTick.bCanEverTick = true;

	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);


}

void AMovingActor_03::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();
	MoveDirection = FVector(0, 1, 0); // Y축 방향으로 이동

	GetWorld()->GetTimerManager().SetTimer(MoveTimerHandle, this, &AMovingActor_03::Moving, Delay, true);

}
void AMovingActor_03::Moving()
{
	FVector CurrentLocation = GetActorLocation();
	FVector Movement = MoveDirection * MoveSpeed * Delay;

	CurrentLocation += Movement;
	SetActorLocation(CurrentLocation);

	DistanceMoved += Movement.Size();

	if (DistanceMoved >= MaxRange)
	{
		MoveDirection *= -1;
		DistanceMoved = 0.0f;
	}
}
