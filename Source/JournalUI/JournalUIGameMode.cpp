// Copyright Epic Games, Inc. All Rights Reserved.

#include "JournalUIGameMode.h"
#include "JournalUICharacter.h"
#include "UObject/ConstructorHelpers.h"

AJournalUIGameMode::AJournalUIGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
