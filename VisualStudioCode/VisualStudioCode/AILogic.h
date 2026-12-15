#pragma execution_character_set("utf-8")

#ifndef AILOGIC_H
#define AILOGIC_H


#include "config.h"

int AIDecideToOpen(Player* opener, Player* target, Suit themeSuit);
int GetAIChoice(Player* player);
int AIJudgmentChoice(Player* player);
#endif // !AILOGIC_H