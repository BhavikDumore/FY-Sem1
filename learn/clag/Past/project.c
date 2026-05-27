#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h> // For _kbhit() and _getch() on Windows

#define GRID_SIZE 10
#define MAX_SHOTS 5

void displayGrid(int targetX, int targetY, int shotX, int shotY, int shotFired) {
    system("cls"); // Clear the console screen
    for (int i = 0; i < GRID_SIZE; i++) {
        for (int j = 0; j < GRID_SIZE; j++) {
            if (i == targetY && j == targetX) {
                printf("T "); // Target
            } else if (shotFired && i == shotY && j == shotX) {
                printf("* "); // Shot
            } else {
                printf(". "); // Empty space
            }
        }
        printf("\n");
    }
    printf("\nControls: W (Up), A (Left), S (Down), D (Right), Space (Shoot)\n");
    printf("Shots left: %d\n", MAX_SHOTS);
}

int main() {
    srand(time(0));

    int targetX = rand() % GRID_SIZE;
    int targetY = rand() % GRID_SIZE;
    int shotX = GRID_SIZE / 2;
    int shotY = GRID_SIZE - 1;
    int shotsLeft = MAX_SHOTS;
    int shotFired = 0;
    int score = 0;

    while (shotsLeft > 0) {
        displayGrid(targetX, targetY, shotX, shotY, shotFired);
        
        // Check if target is hit
        if (shotFired && shotX == targetX && shotY == targetY) {
            printf("You hit the target!\n");
            score++;
            targetX = rand() % GRID_SIZE;
            targetY = rand() % GRID_SIZE;
            shotsLeft--;
            shotFired = 0;
            continue;
        }
        
        // Input handling
        if (_kbhit()) {
            char ch = _getch();
            if (ch == 'w' || ch == 'W') {
                if (shotY > 0) shotY--;
            } else if (ch == 's' || ch == 'S') {
                if (shotY < GRID_SIZE - 1) shotY++;
            } else if (ch == 'a' || ch == 'A') {
                if (shotX > 0) shotX--;
            } else if (ch == 'd' || ch == 'D') {
                if (shotX < GRID_SIZE - 1) shotX++;
            } else if (ch == ' ') {
                shotFired = 1;
                shotsLeft--;
            }
        }
        
        // Reset shot after firing
        if (shotFired && shotsLeft > 0) {
            shotFired = 0;
        }
    }

    system("cls");
    printf("Game Over!\n");
    printf("Your Score: %d\n", score);

    return 0;
}
