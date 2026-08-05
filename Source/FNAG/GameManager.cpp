// Fill out your copyright notice in the Description page of Project Settings.


#include "GameManager.h"

void UGameManager::Init()
{	
	Super::Init();

	Setup();
}

void UGameManager::Setup()
{
	LoadGameData();
	UGameSettingsData* GameSettingsData = LoadGameSettings();
	FPSLimit = GameSettingsData->FPSLimit;
	GameQuality = GameSettingsData->GameQuality;
		
	LevelConfigFactory = NewObject<ULevelConfigFactory>();
	LevelConfigFactory->Init();	
}

void UGameManager::LaunchNight(bool IsCustomNightLaunched)
{
	CustomNightLaunched = IsCustomNightLaunched;
}

void UGameManager::SaveGameData(int LevelNumber)
{
	if (CustomNightLaunched) {
		return;
	}

	if (!GameData) {
		GameData = LoadGameData();
	}
	
	GameData->CurrentLevelNumber = LevelNumber;
	UGameplayStatics::SaveGameToSlot(GameData, SlotGameData, 0);

}

UGameData* UGameManager::LoadGameData()
{
	GameData = Cast<UGameData>(UGameplayStatics::LoadGameFromSlot(SlotGameData, 0));


	if (!GameData) {
		GameData = Cast<UGameData>(UGameplayStatics::CreateSaveGameObject(UGameData::StaticClass()));
		SaveGameData(1);
	}

	return GameData;
}

UGameSettingsData* UGameManager::LoadGameSettings()
{
	UGameSettingsData* GameSettingsData = Cast<UGameSettingsData>(UGameplayStatics::LoadGameFromSlot(SlotGameSettings, 0));

	if (!GameSettingsData) {
		GameSettingsData = Cast<UGameSettingsData>(UGameplayStatics::CreateSaveGameObject(UGameSettingsData::StaticClass()));
		GameSettingsData->FPSLimit = FPSLimit;
		GameSettingsData->GameQuality = GameQuality;
		UGameplayStatics::SaveGameToSlot(GameSettingsData, SlotGameSettings, 0);
	}

	return GameSettingsData;
}

void UGameManager::SaveGameSettings(int UpdatedFPSLimit, int UpdatedGameQuality) {
	if (UpdatedFPSLimit >= 30 && UpdatedFPSLimit <= 120) {
		FPSLimit = UpdatedFPSLimit;
	}
	if (UpdatedGameQuality >= 0 && UpdatedGameQuality <= 3) {
		GameQuality = UpdatedGameQuality;
	}

	UGameSettingsData* GameSettingsData = LoadGameSettings();
	GameSettingsData->FPSLimit = FPSLimit;
	GameSettingsData->GameQuality = GameQuality;
	UGameplayStatics::SaveGameToSlot(GameSettingsData, SlotGameSettings, 0);

}

int UGameManager::LoadCurrentLevelNumber()
{
	UGameData* Data = LoadGameData();
	return Data->CurrentLevelNumber;
}

ULevelConfig* UGameManager::LoadCurrentLevelConfig()
{
	if (CustomNightLaunched) {
		return GetCustomNightConfig();
	}
	int CurrentLevelNumber = LoadCurrentLevelNumber();
	return GetLevelConfigByLevel(CurrentLevelNumber);
}

ULevelConfig* UGameManager::GetLevelConfigByLevel(int Level)
{
	return LevelConfigFactory->GetLevelConfig(Level);
}

void UGameManager::UpdateCustomNightConfig(int Van, int Ricardo, int MGE, int Billy, int Mark)
{
	LevelConfigFactory->UpdateCustomNightConfig(Van, Ricardo, Billy, Mark, MGE);
}

ULevelConfig* UGameManager::GetCustomNightConfig()
{
	return LevelConfigFactory->GetCustomNightConfig();
}
