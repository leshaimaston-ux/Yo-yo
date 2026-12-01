# include <stdio.h>
# include <string.h>
# include "player.h"

/* Initialize Player stats and indices
\*
void initPlayer(Player *p, char *playerName) {

    strcpy(p->name, playerName);

    p->lifePoints = 8000;

    p->deckTop = -1;       // Stack is empty

    p->handCount = 0;



    // Reset Queues

    p->atkFront = p->atkRear = 0;

    p->defFront = p->defRear = 0;

}

*/ Add a card to the deck (Requirement 2.B)
\*
void addCardToDeck(Player *p) {

    if (p->deckTop >= MAX_DECK - 1) {

        printf("Deck is full!\n");

        return;

    }



    MonsterCard newCard;

    printf("Enter Name, ATK, DEF: ");

    scanf("%s %d %d", newCard.name, &newCard.atk, &newCard.def);



    p->deck[++(p->deckTop)] = newCard;

    printf("Card added to deck!\n");

}

*/ Trade logic (Extra Credit)
\*
void tradeCards(Player *p1, Player *p2) {

    // Basic swap: swap top card of both decks

    if (p1->deckTop >= 0 && p2->deckTop >= 0) {

        MonsterCard temp = p1->deck[p1->deckTop];

        p1->deck[p1->deckTop] = p2->deck[p2->deckTop];

        p2->deck[p2->deckTop] = temp;

        printf("Trade successful!\n");

    }

}
