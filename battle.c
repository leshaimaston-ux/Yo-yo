#include <stdio.h>
#include "battle.h"

/* STACK: Deck Management */
void pushDeck(Player *p, MonsterCard card) {
    if (p != NULL && p->deckTop < MAX_DECK - 1) {
        p->deck[++(p->deckTop)] = card;
    }
}

MonsterCard popDeck(Player *p) {
    MonsterCard empty = {0};
    if (p == NULL || p->deckTop < 0) {
        return empty;
    }
    return p->deck[(p->deckTop)--];
}

/* QUEUE: Battle Queues */
void enqueue(MonsterCard queue[], int *rear, MonsterCard card) {
    if (queue != NULL && rear != NULL && *rear < MAX_QUEUE) {
        queue[(*rear)++] = card;
    }
}

MonsterCard dequeue(MonsterCard queue[], int *front) {
    MonsterCard empty = {0};
    if (queue == NULL || front == NULL || *front < 0) {
        return empty;
    }
    return queue[(*front)++];
}

/* LOGIC: Battle Resolution (Case C example) */
void resolveBattle(Player *p1, Player *p2) {
    if (p1 == NULL || p2 == NULL) {
        return;
    }
    // This is where you dequeue cards, compare ATK, and subtract LP
    // Example: p1->lifePoints -= (c2.atk - c1.atk);
    printf("Resolving battle between %s and %s...\n", p1->name, p2->name);
}

/* LOGIC: Hand Refilling */
void refillHand(Player *p) {
    if (p == NULL) {
        return;
    }
    while (p->handCount < 5 && p->deckTop >= 0) {
        p->hand[p->handCount++] = popDeck(p);
    }
}
