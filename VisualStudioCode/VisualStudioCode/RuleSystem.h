#pragma execution_character_set("utf-8")

#ifndef RULESYSTEM_H
#define RULESYSTEM_H

#include "config.h"
void DrawJudgment(Player* player);//抽审判牌
void ResolveOpen(Player* opener, Player* target, Suit themeSuit);//开牌函数，开牌者，被开牌者，主题花色


#endif 
