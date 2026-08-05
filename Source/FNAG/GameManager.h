// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "LevelConfigFactory.h"
#include "Engine/GameInstance.h"
#include "Kismet/GameplayStatics.h"
#include "GameData.h"
#include "GameSettingsData.h"
#include "GameManager.generated.h"

/**
 *
 */
UCLASS()
class FNAG_API UGameManager : public UGameInstance
{
	GENERATED_BODY()

public:
	void Init() override;

	void Setup();

	UFUNCTION(BlueprintCallable)
	void LaunchNight(bool IsCustomNightLaunched);

	FString SlotGameData = FString("GameData");
	FString SlotGameSettings = FString("GameSettings");

	UPROPERTY()
	UGameData* GameData;

	UFUNCTION(BlueprintCallable)
		void SaveGameData(int LevelNumber);

	UFUNCTION(BlueprintCallable)
		UGameData* LoadGameData();

	UFUNCTION(BlueprintCallable)
		UGameSettingsData* LoadGameSettings();

	UFUNCTION(BlueprintCallable)
		void SaveGameSettings(int UpdatedFPSLimit, int UpdatedGameQuality);

	UFUNCTION(BlueprintCallable)
		int LoadCurrentLevelNumber();

	UFUNCTION(BlueprintCallable)
		ULevelConfig* LoadCurrentLevelConfig();

	UFUNCTION(BlueprintCallable)
		ULevelConfig* GetLevelConfigByLevel(int Level);

	UFUNCTION(BlueprintCallable)
		void UpdateCustomNightConfig(int Van, int Ricardo, int MGE, int Billy, int Mark);

	UFUNCTION(BlueprintCallable)
		ULevelConfig* GetCustomNightConfig();

	UPROPERTY()
	ULevelConfigFactory* LevelConfigFactory;

	UPROPERTY(BlueprintReadOnly)
	bool CustomNightLaunched = false;

	//only 30 or 60 fps available
	UPROPERTY(BlueprintReadOnly)
	int FPSLimit = 30;

	//0 - Low, 1 - Medium, 2 - High, 3 - Epic 
	UPROPERTY(BlueprintReadOnly)
	int GameQuality = 1;

};
