#pragma execution_character_set("utf-8")

#include "Game_engine.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "UI.h"
#include "RuleSystem.h"
#include "AILogic.h"
#include <windows.h>



int main()
{
	system("chcp 65001 > nul");
	srand((unsigned int)time(NULL));//随机种子
	GameEngine engine;

	while (1)
	{
		system("cls");		//清屏
		//初始化
		InitGame(&engine);

		while (engine.players[0].hp > 0 && GetAlivePlayerCount(&engine) > 1)		//一轮游戏：真人存活且场上还有其他玩家
		{
			StartNewRound(&engine);//出牌玩家已分配
			int roundNumber = 0;
			
			int isRoundOver = 0;
			system("cls");		//清屏
			PrintLogFormat("\n---新回合开始---\n");
			//Player* current = &engine.players[engine.currentPlayerIndex];//目前正在操作的玩家
			while (!isRoundOver)
			{
				Player* current = &engine.players[engine.currentPlayerIndex];//目前正在操作的玩家
				if (roundNumber == 0) {

					if (engine.themeSuit == FLOWER_1)
						PrintLog("---主题花色： 1---\n");
					else if (engine.themeSuit == FLOWER_2)
					{
						PrintLog("---主题花色： 2---\n");
					}
					else
					{
						PrintLog("---主题花色： 3---\n");
					}
				}
				

				//出牌结束，找下家(先判断开不开牌，再出牌)
				if (roundNumber != 0)//第一次出牌时跳过
				{
					int NextId = (engine.currentPlayerIndex + 1) % TOTAL_PLAYERS;//找下家却不改变current
					while (engine.players[NextId].hp <= 0)
					{
						NextId = (NextId + 1) % TOTAL_PLAYERS;//保证活着
					}
					Player* nextPlayer = &engine.players[NextId];

					//开牌判定
					if (current->handCount == 0)//如果上家的手牌打完了，下家必须开牌
					{
						ResolveOpen(nextPlayer, current, engine.themeSuit);
						isRoundOver = 1;
						roundNumber++;
					}
					else
					{
						//询问下家开不开
						Sleep(2000);
						int willOpen = 0;
						if (nextPlayer->isAI)
						{
							willOpen = AIDecideToOpen(nextPlayer, current, engine.themeSuit);
							if (willOpen==1)
							PrintLogFormat("玩家%d选择开牌\n", nextPlayer->id + 1);
							else
							{
								PrintLogFormat("玩家%d选择跳过\n", nextPlayer->id + 1);
							}
						}
						else
						{
							willOpen = AskToOpen(current->id);

						}
						if (willOpen)
						{
							ResolveOpen(nextPlayer, current, engine.themeSuit);//处理开牌结果
							isRoundOver = 1;
							roundNumber++;
						}
					}

					if (!isRoundOver&&roundNumber!=0)//如果下家没开，就再切换到下家
					{
						NextTurn(&engine);
					}
				}
				if (roundNumber != 0)
				{
					printf("按回车开启下一回合\n");
					getchar();
					PrintLogFormat("请稍等...\n");
					Sleep(2000);
				}
				//已经抽过审判牌,那么回合结束
				if (isRoundOver)
				{
					//

					//
					break;
				}

				//打印手牌及血量
				for (int i = 0; i < TOTAL_PLAYERS; i++) {
					if (engine.players[i].hp > 0) {
						PrintLogFormat("玩家 %d 手牌: ", i+1);
						if (i == 0)//如果是真人，显示手牌
						{
							for (int j = 0; j < engine.players[i].handCount; j++)
							{
								PrintLogFormat("[%d] ", engine.players[i].hand[j].suit);
							}

							PrintLogFormat("血量： %d", engine.players[i].hp);
							PrintLog("\n");
						}
						else
						{
							for (int j = 0; j < engine.players[i].handCount; j++)
							{
								PrintLogFormat("[?] ");
							}

							PrintLogFormat("血量： %d", engine.players[i].hp);
							PrintLog("\n");
						}
					}
				}

				current = &engine.players[engine.currentPlayerIndex];//更新目前正在操作的玩家

				//开始出牌
				PrintLogFormat("玩家%d的回合:\n", engine.currentPlayerIndex+1);
				Sleep(1000);
				if (engine.currentPlayerIndex == 0)//真人
				{
					int choice = GetPlayerChoice(current);
					current->lastPlayedCard = current->hand[choice];
					PrintLogFormat("你打出了：[花色 %d]\n", (int)current->lastPlayedCard.suit);
					for (int i = choice;i < current->handCount-1;i++)
					{
						current->hand[i] = current->hand[i + 1];
					}
					current->handCount--;
					PrintLogFormat("现在手牌数为：%d\n",current->handCount);
					
				}
				else//人机
				{
					int choice = GetAIChoice(current);
					current->lastPlayedCard = current->hand[choice];
					PrintLogFormat("打出了：[花色 ?]\n");//目前只会打出第一张
					for (int i = choice;i < current->handCount - 1;i++)
					{
						current->hand[i] = current->hand[i + 1];
					}
					current->handCount--;
				}

				roundNumber++;
				
			}
			
			
			
		}
		//一轮结束

		// 游戏结束结算
		PrintLog("\n======================\n");
		if (engine.players[0].hp > 0) {
			PrintLog("游戏结束：真人玩家胜利！\n");
		}
		else {
			PrintLog("游戏结束：AI 胜利！\n");
		}
		PrintLog("======================\n");

		// 重启逻辑
		if (AskToRestart() == 0)break;


	}

	PrintLogFormat("游戏已退出.\n");
	return 0;
}