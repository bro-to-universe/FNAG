// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "CounterComponent.generated.h"

UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnValueChangedSignature, int, Value);


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class FNAG_API UCounterComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	UCounterComponent();

	UPROPERTY(BlueprintAssignable);
	FOnValueChangedSignature OnValueChanged;


	UFUNCTION(BlueprintCallable)
		int GetValue();

	UFUNCTION(BlueprintCallable)
		void SetValue(int NewValue);

	UFUNCTION(BlueprintCallable)
		void Increment();

	UFUNCTION(BlueprintCallable)
		void Decrement();

public:	
	UPROPERTY(BlueprintReadOnly, EditAnywhere);
	int DefaultValue = 0;

private: 
	UPROPERTY();
	int Value = 0;

};
