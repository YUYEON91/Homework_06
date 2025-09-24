// 웨이포인트로 이동하는 액터
#include "MovingActor_04.h"

AMovingActor_04::AMovingActor_04()
{
	PrimaryActorTick.bCanEverTick = true;

	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);


}

void AMovingActor_04::BeginPlay()
{
	Super::BeginPlay();

	if (Waypoints.Num() > 0)
	{
		SetActorLocation(Waypoints[0]); // 첫 위치로 이동
		CurrentWaypointIndex = 1;
		bReversePath = false;
	}

}

void AMovingActor_04::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (Waypoints.Num() == 0)
	{
		return;
	}

	if (CurrentWaypointIndex < 0 || CurrentWaypointIndex >= Waypoints.Num())
	{
		// 방향 전환
		bReversePath = !bReversePath;

		// 인덱스 조정
		if (bReversePath)
			CurrentWaypointIndex = Waypoints.Num() - 2;
		else
			CurrentWaypointIndex = 1;

		return;
	}

	FVector CurrentLocation = GetActorLocation();
	FVector TargetLocation = Waypoints[CurrentWaypointIndex];
	FVector Direction = (TargetLocation - CurrentLocation).GetSafeNormal();
	FVector Movement = Direction * MoveSpeed * DeltaTime;

	// 목표 위치에 거의 도달했는지 확인
	if (FVector::Dist(CurrentLocation, TargetLocation) <= Movement.Size())
	{
		SetActorLocation(TargetLocation);
		CurrentWaypointIndex += bReversePath ? -1 : 1;
	}
	else
	{
		SetActorLocation(CurrentLocation + Movement);
	}
}
