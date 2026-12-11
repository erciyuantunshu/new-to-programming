#pragma execution_character_set("utf-8")

#ifndef UI_H
#define UI_H
#include "config.h"
#include <stdarg.h>


int GetPlayerChoice(Player* player);//读取用户的选择出牌的序号
int AskToOpen(int targetPlayerId);//传入上家的ID，1是开牌，0是跳过
int AskToRestart();
int GetJudgementChoice(Player* player);//审判牌的选择

void PrintLog(const char* message);
void PrintLogFormat(const char* format, ...);





#endif 
