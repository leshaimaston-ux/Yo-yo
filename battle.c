# include <stdio.h>

# include "battle.h"

*/ STACK: Deck Management
\*
void pushDeck(Player *p, MonsterCard card) {

    if (p->deckTop < MAX_DECK - 1)

        p->deck[++(p->deckTop)] = card;

}

MonsterCard popDeck(Player *p) {

    return p->deck[(p->deckTop)--];

}

*/ QUEUE: Battle Queues
*\
void enqueue(MonsterCard queue[], int *rear, MonsterCard card) {

    queue[(*rear)++] = card;

}

MonsterCard dequeue(MonsterCard queue[], int *front) {

    return queue[(*front)++];

}

*/ LOGIC: Battle Resolution (Case C example)
*\
void resolveBattle(Player *p1, Player *p2) {

    // This is where you dequeue cards, compare ATK, and subtract LP

    // Example: p1->lifePoints -= (c2.atk - c1.atk);

    printf("Resolving battle between %s and %s...\n", p1->name, p2->name);

}

*/ LOGIC: Hand Refilling
\*
void refillHand(Player *p) {

    while (p->handCount < 5 && p->deckTop >= 0) {

        p->hand[p->handCount++] = popDeck(p);

    }

}
