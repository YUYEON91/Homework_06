//X축 방향으로 이동하는 액터
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor_02.generated.h"

UCLASS()
class HOMEWORK_06_UE_API AMovingActor_02 : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingActor_02();

protected:

	FVector StartLocation;
	FVector MoveDirection;

	UPROPERTY(VisibleAnywhere, BluePrintReadOnly, Category = "MovingActor_02|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_02|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_02|Movement")
	float MoveSpeed = 100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_02|Movement")
	float MaxRange = 3000.0f;

	float DistanceMoved = 0.0f;


	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};
