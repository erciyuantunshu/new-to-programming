#pragma execution_character_set("utf-8")

#include "UI.h"
#include <stdio.h>

int GetPlayerChoice(Player* player) //读取玩家选择出的牌的序号
{
	PrintLogFormat("\n你的手牌是： ");
	for (int j = 0;j < player->handCount;j++)
	{
		PrintLogFormat(" [花色 %d] ",(int)player->hand[j].suit);
	}
	PrintLog("\n");
	
	int choice = 0;
	while (choice<1 || choice>player->handCount)
	{
		PrintLogFormat("请选择要打出的牌（输入1-%d）:", player->handCount);
		scanf_s("%d", &choice);
	}
	return choice - 1;//返回数组下标
}


int AskToOpen(int targetPlayerId)//传入上家的ID，1是开牌，0是跳过
{
	int choice = 0;
	while (choice != 1 && choice != 2)
	{
		PrintLogFormat("玩家%d已出牌。是否开牌？(1:开牌，2:跳过)", targetPlayerId+1);
		scanf_s("%d", &choice);
	}
	return choice == 1;
}


int AskToRestart()
{
	int choice = -1;
	while (choice != 0 && choice != 1)
	{
		PrintLogFormat("是否重新开始游戏？(1: 是, 0 : 否) : ");
		scanf_s("%d", &choice);
	}
	return choice;
}


int GetJudgementChoice(Player* player)		//获取审判牌的序号
{
	int choice = 0;
	
		PrintLogFormat("审判开始,请做出你的选择：\n");
		if (player->judgmentCount == 3) {
			while (choice != 1 && choice != 2 && choice != 3)
			{
				PrintLogFormat("输入1，2或3： ");
				scanf_s("%d", &choice);
			}
			
		}
		else if (player->judgmentCount == 2)
		{
			while (choice != 1 && choice != 2) {
				PrintLogFormat("输入1或2： ");
				scanf_s("%d", &choice);
			}
		}
		else
		{
			PrintLogFormat("---审判之时已到---\n");
			choice = 1;
		}
	
	return choice - 1;
}

void PrintLogFormat(const char* format, ...)
{
	char buffer[256];
	va_list args;
	va_start(args, format);
	vsnprintf(buffer, sizeof(buffer), format, args);
	va_end(args);

	//这里以后可以改成画在屏幕上
	printf("%s", buffer);
}

void PrintLog(const char* message)
{
	printf("%s", message);//以后换成EasyX的 outtextxy(10,y_pos,message)
}
