// Fill out your copyright notice in the Description page of Project Settings.


#include "CounterComponent.h"

// Sets default values for this component's properties
UCounterComponent::UCounterComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = false;

	Value = DefaultValue;

}

int UCounterComponent::GetValue()
{
	return Value;
}

void UCounterComponent::SetValue(int NewValue)
{
	Value = NewValue;
	OnValueChanged.Broadcast(Value);
}

void UCounterComponent::Increment()
{
	SetValue(Value + 1);
}

void UCounterComponent::Decrement()
{
	SetValue(Value - 1);
}
