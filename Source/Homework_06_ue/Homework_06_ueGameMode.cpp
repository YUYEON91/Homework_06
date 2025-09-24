// Copyright Epic Games, Inc. All Rights Reserved.

#include "Homework_06_ueGameMode.h"
#include "Homework_06_ueCharacter.h"
#include "UObject/ConstructorHelpers.h"

AHomework_06_ueGameMode::AHomework_06_ueGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
