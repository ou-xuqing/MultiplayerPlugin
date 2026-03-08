// Fill out your copyright notice in the Description page of Project Settings.


#include "LobbyGameMode.h"

#include "GameFramework/GameStateBase.h"
#include "GameFramework/PlayerState.h"

void ALobbyGameMode::PostLogin(APlayerController* NewPlayer)
{
	Super::PostLogin(NewPlayer);
	if (GameState)
	{
		int32 CurPlayerNum = GameState.Get()->PlayerArray.Num();
		if (GEngine)
		{
			GEngine->AddOnScreenDebugMessage(1,60.f,FColor::Cyan,FString::Printf(TEXT("Cur Player Nums:%d"),CurPlayerNum));
		}
		FString PlayerName = NewPlayer->PlayerState->GetPlayerName();
		if (GEngine)
		{
			GEngine->AddOnScreenDebugMessage(-1,60.f,FColor::Cyan,FString::Printf(TEXT("%s Has Join Game"),*PlayerName));
		}
	}
}

void ALobbyGameMode::Logout(AController* Exiting)
{
	Super::Logout(Exiting);
	//此时PlayerArray还未修改
	if (GameState)
	{
		FString PlayerName = Exiting->PlayerState->GetPlayerName();
		if (GEngine)
		{
			GEngine->AddOnScreenDebugMessage(-1,60.f,FColor::Cyan,FString::Printf(TEXT("%s Has Join Game"),*PlayerName));
		}
	}
}
