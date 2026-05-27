#include <stdio.h>
#include <conio.h> // for _kbhit() and _getch()
#include <stdlib.h> // for system() and rand()
#include <windows.h> // for Sleep()

#define WIDTH 20
#define HEIGHT 20
#define MAX_LENGTH 100

// Direction enum
typedef enum { STOP = 0, LEFT, RIGHT, UP, DOWN } Direction;

// Snake structure
typedef struct {
    int x, y; // Coordinates of the snake's head
    int tailX[MAX_LENGTH], tailY[MAX_LENGTH]; // Coordinates of the snake's tail
    int length; // Length of the snake
} Snake;

// Food structure
typedef struct {
    int x, y; // Coordinates of the food
} Food;

// Game state
Direction dir = STOP;
int score = 0;
int gameOver = 0;

// Snake and Food instances
Snake snake;
Food food;

// Function declarations
void initializeGame();
void drawBoard();
void input();
void logic();
void generateFood();

int main() {
    initializeGame();

    while (!gameOver) {
        drawBoard();
        input();
        logic();
        Sleep(100); // Slow down the game loop
    }

    printf("Game Over! Your score: %d\n", score);
    return 0;
}

void initializeGame() {
    // Initialize snake
    snake.x = WIDTH / 2;
    snake.y = HEIGHT / 2;
    snake.length = 0;

    // Place the food
    generateFood();

    // Reset direction and score
    dir = STOP;
    score = 0;
}

void drawBoard() {
    system("cls"); // Clear the console

    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            if (i == 0 || i == HEIGHT - 1 || j == 0 || j == WIDTH - 1) {
                printf("#"); // Walls
            } else if (i == snake.y && j == snake.x) {
                printf("O"); // Snake's head
            } else if (i == food.y && j == food.x) {
                printf("F"); // Food
            } else {
                int printTail = 0;
                for (int k = 0; k < snake.length; k++) {
                    if (snake.tailX[k] == j && snake.tailY[k] == i) {
                        printf("o");
                        printTail = 1;
                        break;
                    }
                }
                if (!printTail) {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }

    printf("Score: %d\n", score);
}

void input() {
    if (_kbhit()) {
        switch (_getch()) {
            case 'w':
                dir = (dir != DOWN) ? UP : dir;
                break;
            case 's':
                dir = (dir != UP) ? DOWN : dir;
                break;
            case 'a':
                dir = (dir != RIGHT) ? LEFT : dir;
                break;
            case 'd':
                dir = (dir != LEFT) ? RIGHT : dir;
                break;
            case 'x':
                gameOver = 1; // Exit the game
                break;
        }
    }
}

void logic() {
    // Update tail
    int prevX = snake.tailX[0];
    int prevY = snake.tailY[0];
    int prev2X, prev2Y;

    snake.tailX[0] = snake.x;
    snake.tailY[0] = snake.y;

    for (int i = 1; i < snake.length; i++) {
        prev2X = snake.tailX[i];
        prev2Y = snake.tailY[i];
        snake.tailX[i] = prevX;
        snake.tailY[i] = prevY;
        prevX = prev2X;
        prevY = prev2Y;
    }

    // Move snake's head
    switch (dir) {
        case UP:
            snake.y--;
            break;
        case DOWN:
            snake.y++;
            break;
        case LEFT:
            snake.x--;
            break;
        case RIGHT:
            snake.x++;
            break;
        default:
            break;
    }

    // Check for collision with walls
    if (snake.x <= 0 || snake.x >= WIDTH - 1 || snake.y <= 0 || snake.y >= HEIGHT - 1) {
        gameOver = 1;
    }

    // Check for collision with tail
    for (int i = 0; i < snake.length; i++) {
        if (snake.tailX[i] == snake.x && snake.tailY[i] == snake.y) {
            gameOver = 1;
        }
    }

    // Check for eating food
    if (snake.x == food.x && snake.y == food.y) {
        score += 10;
        snake.length++;
        generateFood();
    }
}
 
void generateFood() {
    food.x = rand() % (WIDTH - 2) + 1;
    food.y = rand() % (HEIGHT - 2) + 1;
}
