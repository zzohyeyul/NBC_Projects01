// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Class_actor.generated.h"

UCLASS()
class NBC_PROJECTS01_API AClass_actor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AClass_actor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	void Turn();
	void Move();
	void PrintLocation(const FString& Prefix);

	float MinMoveDistance = 50.f;
	float MaxMoveDistance = 100.f;

	float MinTurnYaw = -180.f;
	float MaxTurnYaw = 180.f;
};
