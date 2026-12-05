#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>
#include <string.h>

#define SIZE 4

char board[SIZE][SIZE];
int visible[SIZE][SIZE];

void setupBoard();
void drawBoard();
void playGame();
void showRules();

void main() {
    int choice;
    srand(time(NULL));

    while (1) {
        clrscr();
        printf("\n--- MEMORY MATCH GAME ---\n");
        printf("1. Play Game\n");
        printf("2. How to Play\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            fflush(stdin);
            choice = 0;
        }

        switch (choice) {
            case 1:
                playGame();
                break;
            case 2:
                showRules();
                break;
            case 3:
                printf("Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}

void setupBoard() {
    char cards[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H'};
    int i, j, k = 0;
    int r1, c1, r2, c2;
    char temp;

    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            board[i][j] = cards[k];
            visible[i][j] = 0;
            if ((i * SIZE + j + 1) % 2 == 0) {
                k++;
            }
        }
    }

    for (i = SIZE * SIZE - 1; i > 0; i--) {
        j = rand() % (i + 1);
        r1 = i / SIZE;
        c1 = i % SIZE;
        r2 = j / SIZE;
        c2 = j % SIZE;
        temp = board[r1][c1];
        board[r1][c1] = board[r2][c2];
        board[r2][c2] = temp;
    }
}

void drawBoard() {
    int i, j;
    clrscr();
    printf("\n   ");
    for (i = 0; i < SIZE; i++) printf("%d ", i);
    printf("\n  +");
    for (i = 0; i < SIZE; i++) printf("--");
    printf("\n");

    for (i = 0; i < SIZE; i++) {
        printf("%d |", i);
        for (j = 0; j < SIZE; j++) {
            if (visible[i][j] > 0) {
                printf(" %c", board[i][j]);
            } else {
                printf(" *");
            }
        }
        printf("\n");
    }
    printf("\n");
}

void playGame() {
    int matchedPairs = 0;
    int r1, c1, r2, c2;
    char input[20];
    int moves = 0;
    setupBoard();

    while (matchedPairs < (SIZE * SIZE) / 2) {
        drawBoard();
        printf("Moves: %d | Matched: %d of %d\n", moves, matchedPairs, (SIZE*SIZE)/2);

        printf("Enter first card (row col) or type 'quit': ");
        fflush(stdin);
        gets(input);
        if (strcmp(input, "quit") == 0) { exit(0); }

        if (sscanf(input, "%d %d", &r1, &c1) != 2 || r1 < 0 || r1 >= SIZE || c1 < 0 || c1 >= SIZE || visible[r1][c1] == 2) {
            printf("Invalid input. Press any key to try again...");
            getch();
            continue;
        }
        visible[r1][c1] = 1;
        drawBoard();
        printf("Moves: %d | Matched: %d of %d\n", moves, matchedPairs, (SIZE*SIZE)/2);

        printf("Enter second card (row col) or type 'quit': ");
        fflush(stdin);
        gets(input);
        if (strcmp(input, "quit") == 0) { exit(0); }
        
        if (sscanf(input, "%d %d", &r2, &c2) != 2 || r2 < 0 || r2 >= SIZE || c2 < 0 || c2 >= SIZE || visible[r2][c2] == 2 || (r1 == r2 && c1 == c2)) {
            printf("Invalid input. Press any key to try again...");
            visible[r1][c1] = 0;
            getch();
            continue;
        }
        visible[r2][c2] = 1;
        drawBoard();

        if (board[r1][c1] == board[r2][c2]) {
            printf("It's a match!\n");
            visible[r1][c1] = 2;
            visible[r2][c2] = 2;
            matchedPairs++;
        } else {
            printf("No match. Try to remember!\n");
            visible[r1][c1] = 0;
            visible[r2][c2] = 0;
        }
        
        moves++;

        printf("Press any key to continue or ESC to quit...");
        if(getch() == 27) { exit(0); }
    }

    printf("\n*** Congratulations! You found all matches in %d moves! ***\n", moves);
    printf("Press any key to return to the menu or ESC to quit...");
    if(getch() == 27) { exit(0); }
}

void showRules() {
    clrscr();
    printf("\n--- How to Play ---\n");
    printf("The goal is to find all the matching pairs of cards.\n");
    printf("On each turn, you will select two cards by entering their coordinates.\n");
    printf("Coordinates are entered as 'row column' (e.g., '0 1').\n");
    printf("If the cards match, they will remain face up.\n");
    printf("If they don't match, they will be flipped back over.\n");
    printf("The game ends when all pairs have been found. Good luck!\n");
    printf("\nType 'quit' at any prompt to exit the program.\n");
    printf("\nPress any key to return to the menu or ESC to quit...");
    if(getch() == 27) { exit(0); }
}