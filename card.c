# include <stdio.h>
# include <string.h>
# include "card.h"

*/Logic: Calculate Type Bonus
\*
int calculateBonus(MonsterCard attacker, MonsterCard defender) {

    // Example: Fire gets +200 ATK against Earth

    if (attacker.type == FIRE && defender.type == EARTH) return 200;

    return 0;

}

*/ Logic: Validate Card Data
\*
int validateCard(MonsterCard c) {

    if (c.atk < 0 || c.def < 0) return 0; // Invalid if negative

    return 1;

}

*/ Logic: Display Card Info
\*
void displayCard(MonsterCard c) {

    printf("Name: %s | ATK: %d | DEF: %d\n", c.name, c.atk, c.def);

}
