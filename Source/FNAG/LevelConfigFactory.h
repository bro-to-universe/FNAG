// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "LevelConfig.h"
#include "LevelConfigFactory.generated.h"

/**
 *
 */
UCLASS(BlueprintType)
class FNAG_API ULevelConfigFactory : public UObject
{
	GENERATED_BODY()

public:
	void Init();

	ULevelConfig* GetLevelConfig(int LevelNumber);

	void UpdateCustomNightConfig(int Van, int Ricardo, int Billy, int MarkWolf, int Fernando);

	ULevelConfig* GetCustomNightConfig();

private:

	ULevelConfig* CreateLevelConfig(int Van, int Ricardo, int Billy, int MarkWolf, int Fernando);

	UPROPERTY()
	TArray<ULevelConfig*> Configs;

	UPROPERTY()
	ULevelConfig* CustomNight;

	UPROPERTY()
	int ConfigsNum = 0;
};
