// Fill out your copyright notice in the Description page of Project Settings.


#include "CounterComponentTest.h"

bool FCounterComponentTest::RunTest(const FString& Parameters) {
	UCounterComponent* CounterComponent = NewObject<UCounterComponent>();

	{
		const int X = 5;
		CounterComponent->SetValue(X);
		TestEqual(TEXT("CounterComponent SetValue(X) should return X on GetValue"), CounterComponent->GetValue(), X);

		const int Y = 8;
		CounterComponent->SetValue(Y);
		TestEqual(TEXT("CounterComponent SetValue(Y) should return Y on GetValue"), CounterComponent->GetValue(), Y);
	}

	{
		const int X = 6;
		const int IX = 7;
		const int IIX = 8;
		CounterComponent->SetValue(X);

		CounterComponent->Increment();
		TestEqual(TEXT("CounterComponent Increment should make 7 with init value 6"), CounterComponent->GetValue(), IX);
		
		CounterComponent->Increment();
		TestEqual(TEXT("CounterComponent Increment should make 8 with prev value 7"), CounterComponent->GetValue(), IIX);
	}

	{
		const int X = 5;
		const int DX = 4;
		const int DDX = 3;
		CounterComponent->SetValue(X);

		CounterComponent->Decrement();
		TestEqual(TEXT("CounterComponent Decrement should make 4 with init value 5"), CounterComponent->GetValue(), DX);

		CounterComponent->Decrement();
		TestEqual(TEXT("CounterComponent Decrement should make 3 with prev value 4"), CounterComponent->GetValue(), DDX);
	}

	{
		const int X = 5;
		CounterComponent->SetValue(X);
		
		CounterComponent->Increment();
		CounterComponent->Decrement();
		TestEqual(TEXT("CounterComponent Increment, then Decrement should leave a default value"), CounterComponent->GetValue(), X);

		CounterComponent->Decrement();
		CounterComponent->Increment();
		TestEqual(TEXT("CounterComponent Decrement, then Increment should leave a default value"), CounterComponent->GetValue(), X);
	}

	return true;
}