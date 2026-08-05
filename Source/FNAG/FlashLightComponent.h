// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Components/SpotLightComponent.h"
#include "FlashLightComponent.generated.h"

UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnFlashlightOnSignature);

UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnFlashlightOffSignature);

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class FNAG_API UFlashLightComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	// Sets default values for this component's properties
	UFlashLightComponent();

public:

	UPROPERTY(BlueprintAssignable);
	FOnFlashlightOnSignature OnFlashlightOn;

	UPROPERTY(BlueprintAssignable);
	FOnFlashlightOffSignature OnFlashlightOff;

	UFUNCTION(BlueprintCallable)
		void Init(USpotLightComponent* SpotLight);

	UFUNCTION(BlueprintCallable)
		void TurnOn();

	UFUNCTION(BlueprintCallable)
		void TurnOff();

	UFUNCTION(BlueprintCallable)
		USpotLightComponent* GetLightComponent();

	USpotLightComponent* LightComponent;

	UPROPERTY(EditAnywhere, BlueprintReadOnly);
	float IntensityValueOn = 5.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly);
	float IntensityValueOff = 0.f;
};
