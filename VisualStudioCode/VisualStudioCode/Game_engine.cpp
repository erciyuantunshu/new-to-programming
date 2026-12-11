#pragma execution_character_set("utf-8")

#include "Game_engine.h"
#include <stdlib.h>
#include <time.h>

void InitGame(GameEngine* engine)//初始化游戏
{
	srand((unsigned int)time(NULL));//随机种子
	int i = 0;
	//玩家初始化
	
	for (i = 0;i < TOTAL_PLAYERS;i++)
	{
		engine->players[i].id = i;		//分配id
		engine->players[i].hp = MAX_HP;	//设置初始血量
		if (engine->players[i].id == 0)		
		{
			engine->players[i].isAI = 0;		//真人编号为0
		}
		else
		{
			engine->players[i].isAI = 1;		//编号1-3的为人机
		}
	}

	//UI初始化

}

void StartNewRound(GameEngine* engine)	//开启下一回合
{
	//生成牌堆,三种花色，每种花色共4张
	Card deck[DECK_SIZE];
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 4;j++)
		{
			switch (i)
			{
			case 0:
				deck[4*i+j].suit = FLOWER_1;
				break;
			case 1:
				deck[4*i+j].suit = FLOWER_2;
				break;
			case 2:
				deck[4*i+j].suit = FLOWER_3;
				break;

			}
		}
	}

	//洗牌
	for (int i = DECK_SIZE - 1;i > 0;i--)
	{
		int j = rand() % (i + 1);
		Card temp = deck[i];
		deck[i] = deck[j];
		deck[j] = temp;
	}

	//定主题花色
	engine->themeSuit = (Suit)(rand() % 3 + 1);

	//发牌,4个玩家，一个人三张手牌
	int cardIndex = 0;		//专门记录牌堆发到哪了
	for (int i=0;i<TOTAL_PLAYERS;i++)
	{
		if (engine->players[i].hp > 0)
		{
			engine->players[i].handCount = 3;
			for (int j = 0;j < 3;j++)
			{
				engine->players[i].hand[j] = deck[cardIndex];
				cardIndex++;
			}
			
		}
	}

}