#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include "card.h"
#include "player.h"

static void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

int main(void) {
    // Initialize random seed for coin tosses
    srand((unsigned int)time(NULL));

    Player p1, p2;
    bool gameReady = false;
    int choice = 0;

    do {
        printf("\n========== YU-GI-OH! CARD BATTLE ==========\n");
        printf("1. Create Players\n");
        printf("2. Add Cards to Player\n");
        printf("3. Battle Other Player\n");
        printf("4. Trade Cards\n");
        printf("5. Quit Game\n");
        printf("Choose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid choice, enter a number from 1 to 5.\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1:
                // Initialize LP, reset decks/queues
                initPlayer(&p1, "Player 1");
                initPlayer(&p2, "Player 2");
                gameReady = true;
                printf("Players created and ready to battle!\n");
                break;

            case 2: {
                if (!gameReady) {
                    printf("Error: Create players first!\n");
                    break;
                }
                int target = 0;
                printf("Add card to Player 1 or Player 2 (1/2): ");
                if (scanf("%d", &target) != 1 || (target != 1 && target != 2)) {
                    printf("Invalid player selection.\n");
                    clearInputBuffer();
                    break;
                }
                clearInputBuffer();
                addCardToDeck(target == 1 ? &p1 : &p2);
                break;
            }

            case 3:
                if (!gameReady) {
                    printf("Error: Create players first!\n");
                } else {
                    startBattleRound(&p1, &p2);
                }
                break;

            case 4:
                if (!gameReady) {
                    printf("Error: Create players first!\n");
                } else {
                    tradeCards(&p1, &p2);
                }
                break;

            case 5:
                printf("Exiting game. Thanks for playing!\n");
                break;

            default:
                printf("Invalid choice, try again.\n");
                break;
        }
    } while (choice != 5);

    return 0;
}
