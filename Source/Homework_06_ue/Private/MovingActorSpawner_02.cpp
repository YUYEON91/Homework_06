//랜덤 타임으로 액터를 스폰하는 액터
#include "MovingActorSpawner_02.h"
#include "Components/BoxComponent.h"
#include "Kismet/KismetMathLibrary.h"
#include "TimerManager.h"

AMovingActorSpawner_02::AMovingActorSpawner_02()
{
	PrimaryActorTick.bCanEverTick = false;

    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    SetRootComponent(SceneRoot);
    SpawnVolume = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));
    SpawnVolume->SetupAttachment(SceneRoot);
}

void AMovingActorSpawner_02::BeginPlay()
{
	Super::BeginPlay();
	SpawnActor();
}

void AMovingActorSpawner_02::SpawnActor()
{
    if (ActorToSpawn)
    {
        FVector SpawnLocation = SpawnVolume->GetComponentLocation();
        FActorSpawnParameters SpawnParams;

        AActor* SpawnedActor = GetWorld()->SpawnActor<AActor>(
            ActorToSpawn,
            SpawnLocation,
            FRotator::ZeroRotator,
            SpawnParams
        );

        if (SpawnedActor)
        {
            float RandomLifeSpan = FMath::RandRange(MinLifeSpan, MaxLifeSpan);

            FTimerHandle DestroyTimerHandle;
            GetWorld()->GetTimerManager().SetTimer(
                DestroyTimerHandle,
                FTimerDelegate::CreateLambda([this, SpawnedActor]()
                    {
                        if (IsValid(SpawnedActor))
                        {
                            SpawnedActor->Destroy();
                        }

                        ScheduleNextSpawn();
                    }),
                RandomLifeSpan,
                false
            );
        }
    }
}

void AMovingActorSpawner_02::ScheduleNextSpawn()
{
    float RandomRespawnDelay = FMath::RandRange(MinRespawnDelay, MaxRespawnDelay);

    FTimerHandle RespawnTimerHandle;
    GetWorld()->GetTimerManager().SetTimer(
        RespawnTimerHandle,
        this,
        &AMovingActorSpawner_02::SpawnActor,
        RandomRespawnDelay,
        false
    );
}

FVector AMovingActorSpawner_02::GetRandomPointInVolume() const
{
    FVector Origin = SpawnVolume->GetComponentLocation();
    FVector Extent = SpawnVolume->GetScaledBoxExtent();
    return UKismetMathLibrary::RandomPointInBoundingBox(Origin, Extent);
}
