// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "GameSettingsData.generated.h"

/**
 * 
 */
UCLASS()
class FNAG_API UGameSettingsData : public USaveGame
{
	GENERATED_BODY()

public:
	// 0-low, 1-medium, 2-high, 3-epic
	UPROPERTY(BlueprintReadOnly);
	int GameQuality = 1;

	// 30 or 60 fps is available
	UPROPERTY(BlueprintReadOnly);
	int FPSLimit = 30;
};
