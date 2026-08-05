// Fill out your copyright notice in the Description page of Project Settings.


#include "GymGameModeBase.h"

void AGymGameModeBase::InitGameState()
{
	GymTimeManager = Cast<ATimeManager>(GetWorld()->SpawnActor(ATimeManager::StaticClass()));
	if (!GymTimeManager) {
		UE_LOG(LogTemp, Error, TEXT("Failed to create GymTimeManager!"));
	}

	if (DefaultPawnClass == ADefaultPawn::StaticClass() || !DefaultPawnClass) {
		DefaultPawnClass = CustomGymPlayer;
	}

	Super::InitGameState();
}

ATimeManager* AGymGameModeBase::GetGymTimeManager()
{
	if (!GymTimeManager) {
		UE_LOG(LogTemp, Error, TEXT("Tried to call GetGymTimeManager() before it existed"));
	}

	return GymTimeManager;
}

void AGymGameModeBase::CompleteLevelSuccess(FName TriggerTitle)
{
	UGameManager* GM = Cast<UGameManager>(UGameplayStatics::GetGameInstance(GetWorld()));
	int CurrentLevelNumber = GM->LoadCurrentLevelNumber();
	GM->SaveGameData(CurrentLevelNumber + 1);
	OnLevelCompleted.Broadcast(true, TriggerTitle);
}

void AGymGameModeBase::CompleteLevelFailed(FName TriggerTitle)
{
	OnLevelCompleted.Broadcast(false, TriggerTitle);
}
