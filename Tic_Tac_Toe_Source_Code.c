#include <stdio.h>

#define SIZE 3

/* Function Prototypes */
void displayMenu(void);
void initializeBoard(char board[SIZE][SIZE]);
void displayBoard(const char board[SIZE][SIZE]);
int makeMove(char board[SIZE][SIZE], int position, char symbol);
int checkWin(const char board[SIZE][SIZE], char symbol);
int checkDraw(const char board[SIZE][SIZE]);
void playGame(int *scoreX, int *scoreO, int *draws);
void clearInputBuffer(void);

int main(void) {
    int choice;
    int scoreX = 0, scoreO = 0, draws = 0;

    printf("=========================================\n");
    printf("     WELCOME TO CONSOLE TIC-TAC-TOE      \n");
    printf("=========================================\n");

    do {
        displayMenu();
        printf("Enter your choice (1-4): ");

        if (scanf("%d", &choice) != 1) {
            printf("\n[Error] Invalid input! Please enter a number between 1 and 4.\n\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1:
                playGame(&scoreX, &scoreO, &draws);
                break;
            case 2:
                printf("\n--- SCOREBOARD ---\n");
                printf("Player 1 (X) Wins : %d\n", scoreX);
                printf("Player 2 (O) Wins : %d\n", scoreO);
                printf("Draws             : %d\n", draws);
                printf("------------------\n\n");
                break;
            case 3:
                printf("\n--- HOW TO PLAY ---\n");
                printf("1. The game is played on a 3x3 grid numbered 1 to 9.\n");
                printf("2. Player 1 uses 'X' and Player 2 uses 'O'.\n");
                printf("3. Players take turns entering a cell number (1-9) to place their mark.\n");
                printf("4. The first player to align 3 marks horizontally, vertically, or diagonally wins.\n");
                printf("5. If all 9 cells are filled without a winner, the match ends in a draw.\n\n");
                break;
            case 4:
                printf("\nFinal Scoreboard -> Player 1 (X): %d | Player 2 (O): %d | Draws: %d\n",
                       scoreX, scoreO, draws);
                printf("Thank you for playing Tic-Tac-Toe! Goodbye.\n");
                break;
            default:
                printf("\n[Error] Choice out of range! Please select 1, 2, 3, or 4.\n\n");
        }
    } while (choice != 4);

    return 0;
}

/* Displays the main menu options */
void displayMenu(void) {
    printf("=============== MAIN MENU ===============\n");
    printf("1. Start New Match (2 Players)\n");
    printf("2. View Scoreboard\n");
    printf("3. Game Instructions\n");
    printf("4. Exit\n");
    printf("=========================================\n");
}

/* Fills the 3x3 board with cell numbers '1' through '9' */
void initializeBoard(char board[SIZE][SIZE]) {
    char cellNumber = '1';
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = cellNumber++;
        }
    }
}

/* Renders the current state of the 3x3 board */
void displayBoard(const char board[SIZE][SIZE]) {
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        printf("     |     |     \n");
        printf("  %c  |  %c  |  %c  \n", board[i][0], board[i][1], board[i][2]);
        if (i < SIZE - 1) {
            printf("_____|_____|_____\n");
        } else {
            printf("     |     |     \n");
        }
    }
    printf("\n");
}

/* Validates and places the player's symbol on the chosen cell (1-9) */
int makeMove(char board[SIZE][SIZE], int position, char symbol) {
    if (position < 1 || position > 9) {
        return 0; /* Out of bounds */
    }

    int row = (position - 1) / SIZE;
    int col = (position - 1) % SIZE;

    if (board[row][col] == 'X' || board[row][col] == 'O') {
        return 0; /* Cell already occupied */
    }

    board[row][col] = symbol;
    return 1;
}

/* Checks all rows, columns, and diagonals for 3 matching symbols */
int checkWin(const char board[SIZE][SIZE], char symbol) {
    for (int i = 0; i < SIZE; i++) {
        /* Check rows */
        if (board[i][0] == symbol && board[i][1] == symbol && board[i][2] == symbol) {
            return 1;
        }
        /* Check columns */
        if (board[0][i] == symbol && board[1][i] == symbol && board[2][i] == symbol) {
            return 1;
        }
    }

    /* Check main diagonal and anti-diagonal */
    if (board[0][0] == symbol && board[1][1] == symbol && board[2][2] == symbol) {
        return 1;
    }
    if (board[0][2] == symbol && board[1][1] == symbol && board[2][0] == symbol) {
        return 1;
    }

    return 0;
}

/* Returns 1 if all 9 cells are filled with X or O, else 0 */
int checkDraw(const char board[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O') {
                return 0;
            }
        }
    }
    return 1;
}

/* Runs a single two-player match and updates cumulative scores */
void playGame(int *scoreX, int *scoreO, int *draws) {
    char board[SIZE][SIZE];
    int currentPlayer = 1;
    int position;
    int gameOver = 0;

    initializeBoard(board);
    printf("\n--- NEW MATCH STARTED (Player 1: X | Player 2: O) ---\n");

    while (!gameOver) {
        char currentSymbol = (currentPlayer == 1) ? 'X' : 'O';
        displayBoard(board);

        printf("Player %d (%c), enter cell position (1-9): ", currentPlayer, currentSymbol);
        if (scanf("%d", &position) != 1) {
            printf("[Invalid Input] Please enter a valid integer from 1 to 9.\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        if (!makeMove(board, position, currentSymbol)) {
            printf("[Invalid Move] Cell %d is either out of range or already taken. Try again.\n", position);
            continue;
        }

        if (checkWin(board, currentSymbol)) {
            displayBoard(board);
            printf("*****************************************\n");
            printf("   CONGRATULATIONS! Player %d (%c) Wins!   \n", currentPlayer, currentSymbol);
            printf("*****************************************\n\n");
            if (currentPlayer == 1) {
                (*scoreX)++;
            } else {
                (*scoreO)++;
            }
            gameOver = 1;
        } else if (checkDraw(board)) {
            displayBoard(board);
            printf("*****************************************\n");
            printf("        MATCH ENDED IN A DRAW!           \n");
            printf("*****************************************\n\n");
            (*draws)++;
            gameOver = 1;
        } else {
            currentPlayer = (currentPlayer == 1) ? 2 : 1;
        }
    }
}

/* Clears leftover characters from standard input */
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* Discard character */
    }
}