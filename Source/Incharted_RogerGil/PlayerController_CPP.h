// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "InputAction.h"
#include "InputMappingContext.h"
#include "GameFramework/Character.h"
#include "PlayerController_CPP.generated.h"

UCLASS()
class INCHARTED_ROGERGIL_API APlayerController_CPP : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	APlayerController_CPP();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	

	UPROPERTY(EditAnywhere)
	UInputAction* PlayerCam;
	
	UPROPERTY(EditAnywhere)
	UInputAction* PlayerMovement;
	
	UPROPERTY(EditAnywhere)
	UInputMappingContext* MappingContext;

	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
