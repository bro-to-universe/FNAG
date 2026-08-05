// Fill out your copyright notice in the Description page of Project Settings.


#include "LevelConfigFactory.h"

void ULevelConfigFactory::Init()
{	
		CreateLevelConfig(7, 0, 0, 0, 0);
		CreateLevelConfig(5, 13, 0, 0, 0);
		CreateLevelConfig(10, 10, 0, 0, 10);
		CreateLevelConfig(0, 0, 20, 0, 0);
		CreateLevelConfig(15, 15, 10, 0, 10);
		CreateLevelConfig(0, 0, 0, 20, 0);
		CreateLevelConfig(10, 10, 15, 20, 10);

		// Custom night is last
		CustomNight = NewObject<ULevelConfig>();
		CustomNight->Init(10, 10, 10, 10, 10);

		ConfigsNum = Configs.Num();
}

ULevelConfig* ULevelConfigFactory::GetLevelConfig(int LevelNumber)
{
	int ConfigIndex = LevelNumber - 1;
	if (ConfigIndex < ConfigsNum && ConfigIndex >= 0) {
		return Configs[ConfigIndex];
	}
	UE_LOG(LogTemp, Error, TEXT("Failed to get level"));
	return nullptr;
}

void ULevelConfigFactory::UpdateCustomNightConfig(int Van, int Ricardo, int Billy, int MarkWolf, int Fernando)
{
	if (CustomNight) {
		CustomNight->Init(Van, Ricardo, Billy, MarkWolf, Fernando);
	}
	else {
		UE_LOG(LogTemp, Error, TEXT("Failed to update custom night"));
	}
}

ULevelConfig* ULevelConfigFactory::GetCustomNightConfig()
{
	if (CustomNight) {
		return CustomNight;
	}
	UE_LOG(LogTemp, Error, TEXT("Failed to get custom night"));
	return nullptr;
}

ULevelConfig* ULevelConfigFactory::CreateLevelConfig(int Van, int Ricardo, int Billy, int MarkWolf, int Fernando)
{
	ULevelConfig* LevelConfig = NewObject<ULevelConfig>();
	LevelConfig->Init(Van, Ricardo, Billy, MarkWolf, Fernando);

	Configs.Add(LevelConfig);

	return LevelConfig;
}
