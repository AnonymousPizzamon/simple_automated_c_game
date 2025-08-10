#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

int getRandomNumberInclusive(int min, int max) {
    return rand() % (max - min + 1) + min; //formula for inclusive range
}   //calculates rand then moves it within min and max

//returns random Champion enum
CHAMPION createRandomChampion() {
    int roll = getRandomNumberInclusive(1, 3);

    if (roll == 1) return MAGE;
    else if (roll == 2) return FIGHTER;
    else return TANK;
}

int getChampionPoints(CHAMPION c) {
    if (c == MAGE) return getRandomNumberInclusive(1, 8);
    if (c == FIGHTER) return getRandomNumberInclusive(3, 7);
    return getRandomNumberInclusive(5, 9); // TANK
}

void printChampion(CHAMPION c) {
    if (c == MAGE) printf("MAGE");
    else if (c == FIGHTER) printf("FIGHTER");
    else printf("TANK");
}

void playRound(int* p1_total, int* p2_total, CHAMPION c1, int c1_points, CHAMPION c2, int c2_points) {
    printf("P1: ");
    printChampion(c1);
    printf("-%d \n  vs\nP2: ", c1_points);
    printChampion(c2);
    printf("-%d\n\n", c2_points);

    if (c1 == MAGE && c2 == MAGE) {
        if (c1_points > c2_points) {
            printf("Player 1 (MAGE) wins and gains  points.\n");
            printf("Player 2 (MAGE) loses  points.\n");
            *p1_total += c1_points;
            *p2_total -= c2_points;
        }else if (c2_points > c1_points) {
            printf("Player 1 (MAGE) loses points.\n");
            printf("Player 2 (MAGE) wins points.\n");
            *p1_total -= c1_points;
            *p2_total += c2_points;
        }else {
            printf("Both are mage have equal points, no effect...\n");
        }

    }else if (c1 == MAGE && c2 == FIGHTER) {
        if (c1_points > c2_points) {
            printf("Player 1 (MAGE) wins and gains points.\n");
            printf("Player 2 (FIGHTER) loses but with no penalty.\n");
            *p1_total += c1_points;
        }else if (c2_points > c1_points) {
            printf("Player 1 (MAGE) loses points.\n");
            printf("Player 2 (FIGHTER) wins but gains no reward.\n");
            *p1_total -= c1_points;
        }else {
            printf("--\n");
        }

    }else if (c1 == MAGE && c2 == TANK) {
        printf("Player 1 (MAGE) wins and gains points.\n");
        printf("Player 2 (TANK) loses points.\n");
        *p1_total += c1_points;
        *p2_total -= c2_points;

    }else if (c1 == FIGHTER && c2 == MAGE) {
        if (c1_points > c2_points) {
            printf("Player 1 (FIGHTER) wins but gains no reward.\n");
            printf("Player 2 (MAGE) loses points.\n");
            *p2_total -= c2_points;
        }else if (c2_points > c1_points) {
            printf("Player 1 (FIGHTER) loses but with no penalty.\n");
            printf("Player 2 (MAGE) wins and gains points.\n");
            *p2_total += c2_points;
        }else {
            printf("Figher and mage have equal points, no effect...\n");
        }

    }else if (c1 == FIGHTER && c2 == FIGHTER) {
        printf("Both players gain  points.\n");
        *p1_total += c1_points;
        *p2_total += c2_points;

    }else if (c1 == FIGHTER && c2 == TANK) {
        printf("Player 1 (FIGHTER) wins and gains points.\n");
        printf("Player 2 (TANK) loses but with no penalty.\n\n");
        *p1_total += c1_points;

    }else if (c1 == TANK && c2 == MAGE) {
        printf("Player 1 (TANK) loses  points.\n");
        printf("Player 2 (MAGE) wins and gains points.\n\n");
        *p1_total -= c1_points;
        *p2_total += c2_points;

    }else if (c1 == TANK && c2 == FIGHTER) {
        printf("Player 1 (TANK) loses but with no penalty.\n");
        printf("Player 2 (FIGHTER) wins and gains points.\n\n");
        *p2_total += c2_points;

    }else if (c1 == TANK && c2 == TANK) {
        printf("Both are tank with equal points, no effect...\n\n");
    }
}
