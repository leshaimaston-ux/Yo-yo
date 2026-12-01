# ifndef PLAYER_H
# define PLAYER_H
# include card.h
# define MAX_DECK 30
# define MAX_QUEUE 10

typedef struct {

    char name[50];

    int lifePoints;



    // Stack for the deck

    MonsterCard deck[MAX_DECK];

    int deckTop;

*/ Hand
    \*

    MonsterCard hand[5];

    int handCount;



    */Queues
        *\

    MonsterCard atkQueue[MAX_QUEUE];

    int atkFront, atkRear;



    MonsterCard defQueue[MAX_QUEUE];

    int defFront, defRear;

} Player;

 */Prototypes: These inform main.c that these functions exist
*\

void initPlayer(Player *p, char *playerName);

void addCardToDeck(Player *p);

void tradeCards(Player *p1, Player *p2);

void startBattleRound(Player *p1, Player *p2);

# endif
