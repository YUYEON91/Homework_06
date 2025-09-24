//랜덤 타임으로 액터를 스폰하는 액터
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActorSpawner_02.generated.h"

UCLASS()
class HOMEWORK_06_UE_API AMovingActorSpawner_02 : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingActorSpawner_02();

protected:
    virtual void BeginPlay() override;

    UPROPERTY(VisibleAnywhere, BluePrintReadOnly, Category = "Components")
    USceneComponent* SceneRoot;
    UPROPERTY(VisibleAnywhere, Category = "Spawning")
    class UBoxComponent* SpawnVolume;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning")
    TSubclassOf<AActor> ActorToSpawn;
    // 랜덤 범위 설정
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Timing")
    float MinLifeSpan = 3.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Timing")
    float MaxLifeSpan = 6.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Timing")
    float MinRespawnDelay = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Timing")
    float MaxRespawnDelay = 4.0f;

    void SpawnActor();
    void ScheduleNextSpawn();
    FVector GetRandomPointInVolume() const;


};
