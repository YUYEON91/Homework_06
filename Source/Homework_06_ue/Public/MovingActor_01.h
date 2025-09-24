//회전하는 액터
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor_01.generated.h"

UCLASS()
class HOMEWORK_06_UE_API AMovingActor_01 : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingActor_01();

protected:

	UPROPERTY(VisibleAnywhere, BluePrintReadOnly, Category = "MovingActor_01|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_01|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor_01|Properties")
	float RotationSpeed;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};

