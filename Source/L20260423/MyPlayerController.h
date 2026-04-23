// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "MyPlayerController.generated.h"

class UInputMappingContext;

/**
 * 
 */
UCLASS()
class L20260423_API AMyPlayerController : public APlayerController
{
	GENERATED_BODY()

public:

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")

	TArray<TSoftObjectPtr<UInputMappingContext>>IMC_Basics;

protected:

	virtual void OnPossess(APawn* apown) override;
	virtual void OnUnPossess() override;

	
};
