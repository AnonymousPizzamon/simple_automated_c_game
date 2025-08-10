#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "functions.h"

int main() {
    srand(time(NULL));
    int rounds = 0;
    printf("\nWelcome to the Champion Battle Game!\n");   

    printf("Enter the number of rounds (1-10): ");
    scanf("%d", &rounds);

    int invalidInputCtr = 0;
    while(rounds <= 0 || rounds > 10) {
        invalidInputCtr++;
        if(invalidInputCtr >= 3) {
            printf("Woahh there pal!\n");

        }else{ printf("Invalid number of rounds. Please enter a number between 1 and 10: "); }
        
        scanf("%d", &rounds);
    }
    printf("\n");

    int p1_total = 0, p2_total = 0;

    for (int i = 1; i <= rounds; ++i) {
        printf("\n\nROUND %d\n", i);
        printf("------\n");
        printf("Total Points: P1 = %d     P2 = %d\n\n", p1_total, p2_total);

        //assigning champions at random
        CHAMPION c1 = createRandomChampion();
        int c1_points = getChampionPoints(c1);
        CHAMPION c2 = createRandomChampion();
        int c2_points = getChampionPoints(c2);

        playRound(&p1_total, &p2_total, c1, c1_points, c2, c2_points);

    }

    char winnerAtEndStatement[20];

    if (p1_total > p2_total)
        strcpy(winnerAtEndStatement,"P1 Won");
    else if (p1_total < p2_total)
        strcpy(winnerAtEndStatement,"P2 Won");
    else
        strcpy(winnerAtEndStatement,"It's a Tie!");

    printf("---GAME OVER, %s   P1: %d  P2: %d \n",winnerAtEndStatement, p1_total, p2_total);
    
    char playAgain[2];
    printf("Play again? (y/n): ");
    scanf("%3s", &playAgain);
    if (strcmp(playAgain, "y") == 0 || strcmp(playAgain, "Y") == 0) {
        main(); // restart the game
    } else {
        printf("Thanks for playing!\n");
    }
    return 0;
}
