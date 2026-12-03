#ifndef BATTLE_H
#define BATTLE_H

#include "player.h"

/* Stack Operations for the Deck */
void pushDeck(Player *p, MonsterCard card);
MonsterCard popDeck(Player *p);

/* Queue Operations for Battle Modes */
void enqueue(MonsterCard queue[], int *rear, MonsterCard card);
MonsterCard dequeue(MonsterCard queue[], int *front);

/* Battle Resolution Logic */
void startBattleRound(Player *p1, Player *p2);
void resolveBattle(Player *p1, Player *p2);
void refillHand(Player *p);

#endif
