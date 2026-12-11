#pragma execution_character_set("utf-8")

#ifndef CONFIG_H
#define CONFIG_H

#define MAX_HP 3	//最大生命值
#define INITIAL_HAND_SIZE 3		//初始手牌数量
#define TOTAL_PLAYERS 4  //玩家数量
#define DECK_SIZE 12   //牌堆:三种花色，每种花色4张

typedef enum Suit
					//定义花色对应的数字
{
	FLOWER_1 = 1,	//村民
	FLOWER_2 = 2,	//绵羊
	FLOWER_3 = 3	//骑士
}Suit;

typedef enum
{
	SUCCUBUS = 0,	//仅用作区分审判牌
	DEMON = 1

}JudgmentType;

typedef struct Card
{
	Suit suit;		//定义卡牌结构体
}Card;

typedef struct Player    //定义玩家结构体
{
	int id;
	int isAI;
	int hp;				//当前生命值
	Card hand[INITIAL_HAND_SIZE];//初始手牌组
	int handCount;		//手牌数量
	Card lastPlayedCard;	//上一次打出的手牌

	JudgmentType judgmentPool[3];		//审判池
	int judgmentCount;		//审判牌数量

}Player;

#endif

