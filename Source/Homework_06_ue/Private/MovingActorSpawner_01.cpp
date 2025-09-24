//액터를 스폰하는 액터
#include "MovingActorSpawner_01.h"
#include "Components/BoxComponent.h"
#include "Kismet/KismetMathLibrary.h"
#include "TimerManager.h"

AMovingActorSpawner_01::AMovingActorSpawner_01()
{
	PrimaryActorTick.bCanEverTick = false;

	RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    SetRootComponent(SceneRoot);
	SpawnVolume = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));
    SpawnVolume->SetupAttachment(SceneRoot);
}

void AMovingActorSpawner_01::BeginPlay()
{
	Super::BeginPlay();
    SpawnActor();
}

void AMovingActorSpawner_01::SpawnActor()

{
    if (ActorToSpawn)
    {
        FActorSpawnParameters SpawnParams;
        AActor* SpawnedActor = GetWorld()->SpawnActor<AActor>(ActorToSpawn,
            GetActorLocation(),
            FRotator::ZeroRotator,
            SpawnParams
        );

        if (SpawnedActor)
        {
            // 일정 시간 후 액터 소멸, 다음 스폰 예약
            FTimerHandle DestroyTimerHandle;
            GetWorld()->GetTimerManager().SetTimer(
                DestroyTimerHandle,
                FTimerDelegate::CreateLambda([this, SpawnedActor]()
                {
                    if (IsValid(SpawnedActor))
                    {
                            SpawnedActor->Destroy();
                    }
                    //소멸 후 Delay 만큼 기다렸다가 다음 액터 생성
                    ScheduleNextSpawn();
                }),
                ActorLifeSpan,
                false
            );
        }
    }
}
void AMovingActorSpawner_01::ScheduleNextSpawn()
{
    FTimerHandle RespawnTimerHandle;
    GetWorld()->GetTimerManager().SetTimer(
        RespawnTimerHandle,
        this,
        &AMovingActorSpawner_01::SpawnActor,
        RespawnDelay,
        false
    );
}

