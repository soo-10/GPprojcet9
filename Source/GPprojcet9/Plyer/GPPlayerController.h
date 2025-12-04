// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "GPPlayerController.generated.h"

class UGPChatInput;
/**
 * 
 */
UCLASS()
class GPPROJCET9_API AGPPlayerController : public APlayerController
{
	GENERATED_BODY()
	
public:
	virtual void BeginPlay() override;

	void SetChatMessageString(const FString& InChatMessageString);

protected:
	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<UGPChatInput> ChatInputWidgetClass;

	UPROPERTY()
	TObjectPtr<UGPChatInput> ChatInputWidgetInstance;

	FString ChatMessageString;
};
