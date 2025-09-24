#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SpawnActor_01.generated.h"

UCLASS()
class HOMEWORK_06_UE_API ASpawnActor_01 : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpawnActor_01();

protected:

	FVector StartLocation;
	FVector MoveDirection;

	UPROPERTY(VisibleAnywhere, BluePrintReadOnly, Category = "SpawnActor_01|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SpawnActor_01|Components")
	UStaticMeshComponent* StaticMeshComp;

	virtual void BeginPlay() override;
};
