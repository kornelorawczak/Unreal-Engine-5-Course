// Copyright Epic Games, Inc. All Rights Reserved.

#include "sideScrollerGameMode.h"
#include "sideScrollerCharacter.h"
#include "UObject/ConstructorHelpers.h"

AsideScrollerGameMode::AsideScrollerGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
