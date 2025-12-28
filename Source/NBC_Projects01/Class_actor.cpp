// Fill out your copyright notice in the Description page of Project Settings.


#include "Class_actor.h"
#include "Engine/Engine.h"

// Sets default values
AClass_actor::AClass_actor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
void AClass_actor::BeginPlay()
{
	Super::BeginPlay();

	SetActorLocation(FVector(0.f, 50.f, 0.f));

	for (int32 i = 0; i < 10; ++i)
	{
		Turn();
		Move(); 
	}
}

// Called every frame
void AClass_actor::Turn()
{
	const float DeltaYaw = FMath::RandRange(MinTurnYaw, MaxTurnYaw);
	AddActorWorldRotation(FRotator(0.f, DeltaYaw, 0.f));
}
void AClass_actor::Move()
{
    const float Dist = FMath::RandRange(MinMoveDistance, MaxMoveDistance);

    const FVector Delta = GetActorForwardVector() * Dist;

	AddActorWorldOffset(Delta, true);

    PrintLocation(TEXT("Moved"));
}

void AClass_actor::PrintLocation(const FString& Prefix)
{
    if (!GEngine) return;

    const FVector Loc = GetActorLocation();
    const FString Msg = FString::Printf(TEXT("%s Location = %s"), *Prefix, *Loc.ToString());

    GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Blue, Msg);
}