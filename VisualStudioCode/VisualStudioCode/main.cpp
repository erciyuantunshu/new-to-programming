#pragma execution_character_set("utf-8")

#include "Game_engine.h"
#include <stdio.h>
#include <stdlib.h>

int main()
{
	system("chcp 65001 > nul");
	
	GameEngine engine;

	//初始化
	InitGame(&engine);

	//发牌
	StartNewRound(&engine);

	//
	printf("---当前主题花色：%d ---\n\n", (int )engine.themeSuit);

	for (int i = 0;i < TOTAL_PLAYERS;i++)
	{
		printf("玩家%d的手牌: ", engine.players[i].id+1);
		for (int j = 0;j < engine.players[i].handCount;j++)
		{
			printf("%d ", engine.players[i].hand[j].suit);
		}

		printf("\n");
	}
	return 0;
}