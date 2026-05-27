#include <stdio.h>
#include <stdlib.h>
#include <time.h>

 void rollDice() {
    int diceValue = (rand() % 6) + 1; // Generates a random number between 1 and 6
    printf("You rolled a: %d\n", diceValue);
}

 void main() {
    char choice;

    // Seed the random number generator with the current time
    srand(time(0));

    printf("Welcome to the Dice Rolling Simulator!\n");

    do {
        printf("\nPress 'r' to roll the dice or 'q' to quit: ");
        scanf(" %c", &choice);

        if (choice == 'r' || choice == 'R') {
            rollDice();
        } else if (choice == 'q' || choice == 'Q') {
            printf("Thank you for playing! Goodbye!\n");
            break;
        } else {
            printf("Invalid input. Please press 'r' to roll or 'q' to quit.\n");
        }
    } while (1);

   // return 0;
}

