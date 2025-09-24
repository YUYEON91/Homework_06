// 웨이포인트로 이동하는 액터
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor_04.generated.h"

UCLASS()
class HOMEWORK_06_UE_API AMovingActor_04 : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingActor_04();

protected:

	FVector StartLocation;
	FVector MoveDirection;

	UPROPERTY(VisibleAnywhere, BluePrintReadOnly, Category = "MovingActor_04|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_04|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_04|Movement")
	TArray<FVector> Waypoints; // 이동할 경로 포인트들

	int32 CurrentWaypointIndex = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_04|Movement")
	float MoveSpeed = 300.0f;

	bool bReversePath = false; // 경로 방향 제어(반복)



	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};