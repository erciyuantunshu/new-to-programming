#pragma execution_character_set("utf-8")

#ifndef GAME_ENGINE_H
#define GAME_ENGINE_H

#include "config.h"

typedef struct GameEngine		//定义游戏引擎结构体
{
	Player players[TOTAL_PLAYERS];		//4个玩家的信息
	int currentPlayerIndex;		//当前轮到谁了，0-3
	Suit themeSuit;
}GameEngine;

void InitGame(GameEngine* engine);		//初始化游戏
void StartNewRound(GameEngine* engine);		//开始下一回合
int GetAlivePlayerCount(GameEngine* engine);	//获取存货玩家数目
void NextTurn(GameEngine* engine);		//开启下一轮游戏

#endif 
