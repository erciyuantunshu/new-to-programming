#pragma execution_character_set("utf-8")

#include "Game_engine.h"
#include <stdlib.h>
#include <time.h>

void InitGame(GameEngine* engine)//初始化游戏
{
	
	//玩家初始化
	for (int i = 0;i < TOTAL_PLAYERS;i++)
	{
		engine->players[i].id = i;		//分配id
		engine->players[i].hp = MAX_HP;	//设置初始血量

		//初始化审判池
		engine->players[i].judgmentCount = 3;
		engine->players[i].judgmentPool[0] = SUCCUBUS;
		engine->players[i].judgmentPool[1] = SUCCUBUS;
		engine->players[i].judgmentPool[2] = DEMON;

		for (int j = engine->players[i].judgmentCount - 1;j > 0;j--)//打乱牌堆
		{
			int k = rand() % (j + 1);
			JudgmentType temp = engine->players[i].judgmentPool[j];
			engine->players[i].judgmentPool[j] = engine->players[i].judgmentPool[k];
			engine->players[i].judgmentPool[k] = temp;
		}


		//区分人机与真人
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

	//初始出牌玩家id
	do
	{
		engine->currentPlayerIndex = rand() % TOTAL_PLAYERS;
	} while (engine->players[engine->currentPlayerIndex].hp <= 0);
}

int GetAlivePlayerCount(GameEngine* engine)		//获取存活玩家数量
{
	int count = 0;
	for (int i = 0;i < TOTAL_PLAYERS;i++)
	{
		if (engine->players[i].hp > 0)
		{
			count++;
		}
	}
	return count;
}


void NextTurn(GameEngine* engine)		//将索引换到下一个活着的人
{
	//循环寻找下一个或者的玩家
	do {
		//索引+1，如果超过3就归零
		engine->currentPlayerIndex = (engine->currentPlayerIndex + 1) % TOTAL_PLAYERS;
	} while (engine->players[engine->currentPlayerIndex].hp <= 0);//如果这个人死了，就索引+1，继续找下一个活着的玩家
}