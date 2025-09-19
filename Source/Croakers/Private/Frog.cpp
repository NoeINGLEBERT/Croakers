// Fill out your copyright notice in the Description page of Project Settings.


#include "Frog.h"

// Sets default values
AFrog::AFrog()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AFrog::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AFrog::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

