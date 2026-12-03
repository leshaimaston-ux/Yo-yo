#include <stdio.h>
#include <string.h>
#include "player.h"

/* Initialize Player stats and indices */
void initPlayer(Player *p, const char *playerName) {
    if (p == NULL) {
        return;
    }

    if (playerName != NULL) {
        snprintf(p->name, sizeof(p->name), "%s", playerName);
    } else {
        p->name[0] = '\0';
    }

    p->lifePoints = 8000;
    p->deckTop = -1;       // Stack is empty
    p->handCount = 0;

    // Reset Queues
    p->atkFront = p->atkRear = 0;
    p->defFront = p->defRear = 0;
}

/* Add a card to the deck (Requirement 2.B) */
void addCardToDeck(Player *p) {
    if (p == NULL) {
        return;
    }

    if (p->deckTop >= MAX_DECK - 1) {
        printf("Deck is full!\n");
        return;
    }

    MonsterCard newCard;
    printf("Enter Name, ATK, DEF: ");
    if (scanf("%49s %d %d", newCard.name, &newCard.atk, &newCard.def) != 3) {
        printf("Invalid input! Card not added.\n");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        return;
    }

    p->deck[++(p->deckTop)] = newCard;
    printf("Card added to deck!\n");
}

/* Trade logic (Extra Credit) */
void tradeCards(Player *p1, Player *p2) {
    if (p1 == NULL || p2 == NULL) {
        return;
    }

    // Basic swap: swap top card of both decks
    if (p1->deckTop >= 0 && p2->deckTop >= 0) {
        MonsterCard temp = p1->deck[p1->deckTop];
        p1->deck[p1->deckTop] = p2->deck[p2->deckTop];
        p2->deck[p2->deckTop] = temp;
        printf("Trade successful!\n");
    } else {
        printf("Trade failed: one or both decks are empty.\n");
    }
}
