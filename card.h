 ifndef CARD_H

# define CARD_H

*/ Define the categories for the type bonus rules
\*
typedef enum { FIRE, WATER, EARTH, WIND } MonsterType;

*/ Define the main structure for the cards
\*
typedef struct {

    char name[50];

    int atk;

    int def;

    MonsterType type;

} MonsterCard;

/* Add prototypes for card-related functions you'll implement in card.c
\*
void displayCard(MonsterCard c);

int calculateBonus(MonsterCard attacker, MonsterCard defender);

# endif
