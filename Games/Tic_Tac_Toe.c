#include <stdio.h>
#include <stdlib.h>

// Global variables
char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};
char currentPlayer = 'X';
int turn;

// Function Prototypes
void drawBoard();
void playerTurn();
int checkWin();


int main() {
    int gameStatus;

    printf("--- Tic-Tac-Toe Game ---\n");
    printf("Player 1 (X) - Player 2 (O)\n\n");

    for (turn = 1; turn <= 9; turn++) {
        drawBoard();
        playerTurn();
        gameStatus = checkWin();

        // Check if a player has won
        if (gameStatus == 1) {
            drawBoard();
            printf("\n==> Player %c wins! <==\n", (turn % 2 == 1) ? 'X' : 'O');
            break; // Exit the loop
        }

        // Switch the player
        if (currentPlayer == 'X') {
            currentPlayer = 'O';
        } else {
            currentPlayer = 'X';
        }
    }

    // Check for a draw
    if (turn == 10 && gameStatus != 1) {
        drawBoard();
        printf("\n==> It's a Draw! <==\n");
    }

    return 0;
}


/**
 * @brief This function draws the Tic-Tac-Toe board.
 */
void drawBoard() {
    system("clear || cls"); // Clears the console screen (works on Linux/Windows)
    printf("\n     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[0][0], board[0][1], board[0][2]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[1][0], board[1][1], board[1][2]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[2][0], board[2][1], board[2][2]);
    printf("     |     |     \n\n");
}


/**
 * @brief Handles the player's turn, taking input and updating the board.
 */
void playerTurn() {
    int choice;
    int row, col;

    printf("Player %c, enter a number: ", currentPlayer);
    scanf("%d", &choice);

    // Convert choice (1-9) to row/col (0-2)
    row = (choice - 1) / 3;
    col = (choice - 1) % 3;

    // Check if the cell is valid and not already taken
    if (choice < 1 || choice > 9 || board[row][col] == 'X' || board[row][col] == 'O') {
        printf("Invalid move. Please try again.\n");
        // Decrement turn so the same player can go again
        turn--;
    } else {
        board[row][col] = currentPlayer;
    }
}


/**
 * @brief Checks for win conditions (rows, columns, diagonals).
 * @return 1 if a player has won, 0 otherwise.
 */
int checkWin() {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return 1;
    }

    // Check columns
    for (int i = 0; i < 3; i++) {
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return 1;
    }

    // Check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return 1;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return 1;

    // No win condition met
    return 0;
}