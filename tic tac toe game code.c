#include <stdio.h>
#include <conio.h>

// Function Prototypes
int checkForWin();
void showBoard();

// Board array (0–8 used)
char arr[9] = {'1','2','3','4','5','6','7','8','9'};

// Draw the board
void showBoard() {
    printf("\n\n\tTIC TAC TOE\n\n");
    printf("Player 1 (X)  -  Player 2 (O)\n\n");

    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", arr[0], arr[1], arr[2]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", arr[3], arr[4], arr[5]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", arr[6], arr[7], arr[8]);
    printf("     |     |     \n\n");
}

// Check game status
int checkForWin() {
    // Rows
    if (arr[0]==arr[1] && arr[1]==arr[2]) return 1;
    if (arr[3]==arr[4] && arr[4]==arr[5]) return 1;
    if (arr[6]==arr[7] && arr[7]==arr[8]) return 1;

    // Columns
    if (arr[0]==arr[3] && arr[3]==arr[6]) return 1;
    if (arr[1]==arr[4] && arr[4]==arr[7]) return 1;
    if (arr[2]==arr[5] && arr[5]==arr[8]) return 1;

    // Diagonals
    if (arr[0]==arr[4] && arr[4]==arr[8]) return 1;
    if (arr[2]==arr[4] && arr[4]==arr[6]) return 1;

    // Draw check
    for (int i = 0; i < 9; i++) {
        if (arr[i] == '1'+i)
            return -1;   // Game still running
    }

    return 0; // Draw
}

int main() {
    int player = 1, status, choice;
    char mark;

    do {
        system("cls");
        showBoard();

        player = (player % 2) ? 1 : 2;
        mark = (player == 1) ? 'X' : 'O';

        printf("Player %d, enter position (1-9): ", player);
        scanf("%d", &choice);

        choice--; // Convert 1–9 input to 0–8 index

        if (choice >= 0 && choice < 9 && arr[choice] == '1'+choice) {
            arr[choice] = mark;
        } else {
            printf("Invalid move! Press any key...");
            player--;
            getch();
        }

        status = checkForWin();
        player++;

    } while (status == -1);

    system("cls");
    showBoard();

    if (status == 1)
        printf("==> Player %d won!\n", --player);
    else
        printf("==> Game Draw!\n");

    getch();
    return 0;
}