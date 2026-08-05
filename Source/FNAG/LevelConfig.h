// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "LevelConfig.generated.h"

/**
 *
 */
UCLASS(BlueprintType)
class FNAG_API ULevelConfig : public UObject
{
	GENERATED_BODY()

public:

	UPROPERTY(BlueprintReadOnly, EditAnywhere)
		int VanDifficult = 0;
	UPROPERTY(BlueprintReadOnly, EditAnywhere)
		int RicardoDifficult = 0;
	UPROPERTY(BlueprintReadOnly, EditAnywhere)
		int BillyDifficult = 0;
	UPROPERTY(BlueprintReadOnly, EditAnywhere)
		int MarkWolfDifficult = 0;
	UPROPERTY(BlueprintReadOnly, EditAnywhere)
		int FernandoDifficult = 0;

	void Init(int Van, int Ricardo, int Billy, int MarkWolf, int Fernando);
	bool Compare(ULevelConfig* const LC2);
};
