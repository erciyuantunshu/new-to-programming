#pragma execution_character_set("utf-8")
#include "AILogic.h"
#include "UI.h"
#include <time.h>
#include <stdlib.h>

int AIDecideToOpen(Player* opener, Player* target, Suit themeSuit)
{
	int choice = rand() % 2;
	return choice;
}

int GetAIChoice(Player* player)//AI出牌序号
{
	int choice = rand() % player->handCount;
	return 0;
}


int AIJudgmentChoice(Player* player)
{
	int choice=1;

	if (player->judgmentCount!=1)
	PrintLogFormat("\n玩家%d抽取审判牌\n",player->id+1);
	else
	{
		PrintLogFormat("\n审判之时已到\n");
	}
	
	return choice-1;
}