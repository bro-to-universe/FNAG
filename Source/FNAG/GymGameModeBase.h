// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GymPlayer.h"
#include "TimeManager.h"
#include "GameManager.h"
#include "LevelConfigFactory.h"
#include "GameFramework/DefaultPawn.h"
#include "GameFramework/GameModeBase.h"
#include "GymGameModeBase.generated.h"

UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnLevelCompletedSignature, bool, IsSuccess, FName, TriggerTitle);

/**
 *
 */
UCLASS()
class FNAG_API AGymGameModeBase : public AGameModeBase
{
	GENERATED_BODY()

public:
	void InitGameState() override;

	UFUNCTION(BlueprintCallable)
		ATimeManager* GetGymTimeManager();

	UFUNCTION(BlueprintCallable)
		void CompleteLevelSuccess(FName TriggerTitle);

	UFUNCTION(BlueprintCallable)
		void CompleteLevelFailed(FName TriggerTitle);

	UPROPERTY(BlueprintAssignable)
		FOnLevelCompletedSignature OnLevelCompleted;

protected:
	UPROPERTY(BlueprintReadOnly);
	ATimeManager* GymTimeManager = nullptr;

private:
	UPROPERTY(NoClear, EditAnywhere);
	TSubclassOf<AGymPlayer> CustomGymPlayer = AGymPlayer::StaticClass();

};
