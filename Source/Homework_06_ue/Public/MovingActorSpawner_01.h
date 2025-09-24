//액터를 스폰하는 액터
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActorSpawner_01.generated.h"

UCLASS()
class HOMEWORK_06_UE_API AMovingActorSpawner_01 : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingActorSpawner_01();

protected:

	virtual void BeginPlay() override;


	UPROPERTY(VisibleAnywhere, BluePrintReadOnly, Category = "Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Components")
	class UBoxComponent* SpawnVolume;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning")
	float ActorLifeSpan = 5.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning")
	float RespawnDelay = 2.0f;
	UPROPERTY(EditAnywhere, Category="Spawning")
	TSubclassOf<AActor> ActorToSpawn;

	UFUNCTION()
	void SpawnActor();
	UFUNCTION()
	void ScheduleNextSpawn();
};
