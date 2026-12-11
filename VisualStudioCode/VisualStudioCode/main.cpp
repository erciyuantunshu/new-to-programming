#pragma execution_character_set("utf-8")

#include "Game_engine.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "UI.h"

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

		while (engine.players[0].hp > 0 && GetAlivePlayerCount(&engine) > 1)		//真人存货且场上还有其他玩家
		{
			StartNewRound(&engine);
			/*
			一局的流程		
				
			*/

			//打印手牌
			if (engine.themeSuit == FLOWER_1)
				PrintLog("---主题花色： 村民---\n");
			else if (engine.themeSuit == FLOWER_2)
			{
				PrintLog("---主题花色： 绵羊---\n");
			}
			else
			{
				PrintLog("---主题花色： 骑士---\n");
			}
			//
			for (int i = 0; i < TOTAL_PLAYERS; i++) {
				if (engine.players[i].hp > 0) {
					PrintLogFormat("玩家 %d 手牌: ", i);
					for (int j = 0; j < engine.players[i].handCount; j++) {
						PrintLogFormat("[%d] ", engine.players[i].hand[j].suit);
					}
					PrintLog("\n");
				}
			}
			
			//暂停一下
			PrintLog("\n[测试]按回车进入下一步...\n");
			getchar();

			//强制扣1号玩家的血，模拟游戏结束
			engine.players[0].hp = 0;
			PrintLog("玩家1被淘汰了!\n");
			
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