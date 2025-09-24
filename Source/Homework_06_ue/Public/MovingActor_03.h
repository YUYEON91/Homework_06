//타이머 시스템을 활용한 Moving() 함수 구현 액터
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor_03.generated.h"

UCLASS()
class HOMEWORK_06_UE_API AMovingActor_03 : public AActor
{
	GENERATED_BODY()

public:

	AMovingActor_03();
	
protected:

	FVector StartLocation;
	FVector MoveDirection;

	UPROPERTY(VisibleAnywhere, BluePrintReadOnly, Category = "MovingActor_03|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_03|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_03|Movement")
	float MoveSpeed = 100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_03|Movement")
	float MaxRange = 3000.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_03|Movement")
	float Delay = 0.1f;

	UFUNCTION()
	void Moving();

	float DistanceMoved = 0.0f;

	FTimerHandle MoveTimerHandle;

	virtual void BeginPlay() override;
};
