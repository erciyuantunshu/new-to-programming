#pragma execution_character_set("utf-8")

#include "RuleSystem.h"
#include <stdio.h>
#include "UI.h"
#include "AILogic.h"

void DrawJudgment(Player* player)//抽审判牌
{
	if (player->judgmentCount <= 0)return;
	if (player->isAI == 0)//真人
	{
		int choice=GetJudgementChoice(player);//真人玩家做出选择(函数的返回值已经比玩家给出的数字-1)
		if (player->judgmentPool[choice] == SUCCUBUS)
		{
			PrintLogFormat("\n运气不错，你抽到了魅魔牌,血量减1\n");
			player->hp--;
		}
		else
		{
			PrintLogFormat("\n恶魔降临,血量清零\n");
			player->hp = 0;
		}
		for (int i = choice;i < player->judgmentCount - 1;i++)//刷新审判池
		{
			player->judgmentPool[choice] = player->judgmentPool[choice + 1];
		}
		player->judgmentCount--;

	}
	else
	{
		int choice = AIJudgmentChoice(player);
		if (player->judgmentPool[choice] == SUCCUBUS)
		{
			PrintLogFormat("\n玩家%d抽到了魅魔牌,血量减1\n", player->id + 1);
			player->hp--;
		}
		else
		{
			PrintLogFormat("\n玩家%d抽到了恶魔牌,血量清零,退场\n",player->id+1);
			player->hp=0;
		}
		for (int i = choice;i < player->judgmentCount - 1;i++)//刷新审判池
		{
			player->judgmentPool[choice] = player->judgmentPool[choice + 1];
		}
		player->judgmentCount--;
	}

	

}

void ResolveOpen(Player* opener, Player* target, Suit themeSuit)//开牌函数，开牌者，被开牌者，主题花色
{
	if (target->lastPlayedCard.suit != themeSuit)
	{
		printf("开牌成功！\n");
		DrawJudgment(target);
	}
	else
	{
		printf("开牌失败!\n");
		DrawJudgment(opener);
	}
}