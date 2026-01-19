#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>


char board3x3[10] = {'0','1','2','3','4','5','6','7','8','9'};
char board4x4[17] = {'0','1','2','3','4','5','6','7','8','9',
                      'A','B','C','D','E','F','G'};
char board5x5[26] = {
    '0',
    '1','2','3','4','5',
    '6','7','8','9','A',
    'B','C','D','E','F',
    'G','H','I','J','K',
    'L','M','N','O','P'
};

void playGamePvP_3x3(char player1[], char player2[], int *p1_score, int *p2_score, int *draw);
void playGamePvC_3x3(char player[], char computer[], int *p1_score, int *p2_score, int *draw, int hardMode);
void resetBoard3x3();
void print_board3x3();
int checkWin_3x3();
int checkWinBoard_3x3(char b[]);
int getEasyMove_3x3();
int getBestMove_3x3();
int minimax_3x3(char b[], int depth, int isMaximizing);

void playGamePvP_4x4(char player1[], char player2[], int *p1_score, int *p2_score, int *draw);
void playGamePvC_4x4(char player[], char computer[], int *p1_score, int *p2_score, int *draw);
void resetBoard4x4();
void print_board4x4();
int checkWin_4x4();
int getEasyMove_4x4();

void playGamePvP_5x5(char player1[], char player2[], int *p1_score, int *p2_score, int *draw);
void playGamePvC_5x5(char player[], char computer[], int *p1_score, int *p2_score, int *draw);
void resetBoard5x5();
void print_board5x5();
int checkWin_5x5();
int getEasyMove_5x5();

void showScoreboard(int boardSize);
void resetScoreboard(int boardSize);
void saveResult(char p1[], char p2[], char winner[], int p1_score, int p2_score, int draw, int boardSize);
void loadScore(int *p1_score, int *p2_score, int *draw, int boardSize);

int main() {
    srand(time(NULL));

    int p1_score = 0, p2_score = 0, draw = 0;
    char player1[50], player2[50], player[50], computer[50];
    while(1) {

        printf("\n=== TIC TAC TOE BOARD SIZE MENU ===\n");
        printf("1. 3x3 Board\n");
        printf("2. 4x4 Board\n");
        printf("3. 5x5 Board\n");
        printf("4. Exit\n");
        printf("Choose board size: ");

        int choice;
        scanf("%d", &choice);

        if(choice == 1) {
            while(1) {
                printf("\n=== TIC TAC TOE 3x3 BOARD ===\n");
                printf("1. Player vs Player\n");
                printf("2. Player vs Computer (Easy)\n");
                printf("3. Player vs Computer (Hard)\n");
                printf("4. View Scoreboard\n");
                printf("5. Reset Scoreboard\n");
                printf("6. Back to Board Size Menu\n");
                printf("Choose option: ");

                int subChoice;
                scanf("%d", &subChoice);

                if(subChoice == 6) break;

                switch(subChoice)
                {
                    case 1:
                        printf("Enter Player 1 Name (Without Space): ");
                        scanf("%s", player1);

                        printf("Enter Player 2 Name (Without Space): ");
                        scanf("%s", player2);

                        playGamePvP_3x3(player1, player2, &p1_score, &p2_score, &draw);
                        saveResult(player1, player2, (p1_score>p2_score?player1:player2), p1_score, p2_score, draw, 3);
                        break;

                    case 2:
                        printf("Enter Your Name (Without Space): ");
                        scanf("%s", player1);
                        strcpy(computer, "Computer");

                        playGamePvC_3x3(player1, computer, &p1_score, &p2_score, &draw, 0);
                        saveResult(player1, computer, (p1_score>p2_score?player1:computer), p1_score, p2_score, draw, 3);
                        break;

                    case 3:
                        printf("Enter Your Name (Without Space): ");
                        scanf("%s", player1);
                        strcpy(computer, "Computer");

                        playGamePvC_3x3(player1, computer, &p1_score, &p2_score, &draw, 1);
                        saveResult(player1, computer, (p1_score>p2_score?player1:computer), p1_score, p2_score, draw, 3);
                        break;

                    case 4: showScoreboard(3); break;
                    case 5: resetScoreboard(3); p1_score = p2_score = draw = 0; break;

                    default: printf("Invalid option!\n"); break;
                }
            }
        }

        else if(choice == 2) {
            while(1) {
                printf("\n=== TIC TAC TOE 4x4 BOARD ===\n");
                printf("1. Player vs Player\n");
                printf("2. Player vs Computer (Easy)\n");
                printf("3. View Scoreboard\n");
                printf("4. Reset Scoreboard\n");
                printf("5. Back to Board Size Menu\n");
                printf("Choose option: ");

                int subChoice;
                scanf("%d", &subChoice);

                if(subChoice == 5) break;

                switch(subChoice)
                {
                    case 1:
                        printf("Enter Player 1 Name (Without Space): ");
                        scanf("%s", player1);

                        printf("Enter Player 2 Name (Without Space): ");
                        scanf("%s", player2);

                        playGamePvP_4x4(player1, player2, &p1_score, &p2_score, &draw);
                        saveResult(player1, player2, (p1_score>p2_score?player1:player2), p1_score, p2_score, draw, 4);
                        break;

                    case 2:
                        printf("Enter Your Name (Without Space): ");
                        scanf("%s", player1);
                        strcpy(computer, "Computer");

                        playGamePvC_4x4(player1, computer, &p1_score, &p2_score, &draw);
                        saveResult(player1, computer, (p1_score>p2_score?player1:computer), p1_score, p2_score, draw, 4);
                        break;

                    case 3: showScoreboard(4); break;
                    case 4: resetScoreboard(4); p1_score = p2_score = draw = 0; break;

                    default: printf("Invalid option!\n"); break;
                }
            }
        }

        else if(choice == 3) {
            while(1) {
                printf("\n=== TIC TAC TOE 5x5 BOARD ===\n");
                printf("1. Player vs Player\n");
                printf("2. Player vs Computer (Easy)\n");
                printf("3. View Scoreboard\n");
                printf("4. Reset Scoreboard\n");
                printf("5. Back to Board Size Menu\n");
                printf("Choose option: ");

                int subChoice;
                scanf("%d", &subChoice);

                if(subChoice == 5) break;

                switch(subChoice)
                {
                    case 1:
                        printf("Enter Player 1 Name (Without Space): ");
                        scanf("%s", player1);

                        printf("Enter Player 2 Name (Without Space): ");
                        scanf("%s", player2);

                        playGamePvP_5x5(player1, player2, &p1_score, &p2_score, &draw);
                        saveResult(player1, player2, (p1_score>p2_score?player1:player2), p1_score, p2_score, draw, 5);
                        break;

                    case 2:
                        printf("Enter Your Name (Without Space): ");
                        scanf("%s", player1);
                        strcpy(computer, "Computer");

                        playGamePvC_5x5(player1, computer, &p1_score, &p2_score, &draw);
                        saveResult(player1, computer, (p1_score>p2_score?player1:computer), p1_score, p2_score, draw, 5);
                        break;

                    case 3: showScoreboard(5); break;
                    case 4: resetScoreboard(5); p1_score = p2_score = draw = 0; break;

                    default: printf("Invalid option!\n"); break;
                }
            }
        }

        else if(choice == 4) {
            printf("Exiting...\n");
            break;
        }
        else {
            printf("Invalid option! Try again.\n");
        }
    }

    return 0;
}




void playGamePvP_3x3(char player1[], char player2[], int *p1_score, int *p2_score, int *draw)
{
    resetBoard3x3();
    print_board3x3();

    int player = 1, input, status = -1;

    while(status == -1)
    {
        printf("\nEnter number (1-9) for %s (Player %d): ",
               (player==1 ? player1 : player2), player);
        scanf("%d", &input);

        if(input < 1 || input > 9)
        {
            printf("INVALID INPUT! Try again.\n");
            continue;
        }

        if(board3x3[input] == 'X' || board3x3[input] == 'O')
        {
            printf("Position already taken! Try again.\n");
            continue;
        }

        char mark = (player == 1) ? 'X' : 'O';
        board3x3[input] = mark;

        print_board3x3();

        status = checkWin_3x3();

        if(status == 1)
        {
            char winner[50];
            strcpy(winner, (player==1 ? player1 : player2));

            if(player == 1) (*p1_score)++;
            else (*p2_score)++;

            printf("\nWinner: %s (Player %d)\n", winner, player);

            saveResult(player1, player2, winner, *p1_score, *p2_score, *draw,3);
            return;
        }
        else if(status == 0)
        {
            printf("\nMatch Draw!\n");
            (*draw)++;
            saveResult(player1, player2, "DRAW", *p1_score, *p2_score, *draw,3);
            return;
        }

        player = (player == 1) ? 2 : 1;
    }
}


void playGamePvC_3x3(char player[], char computer[], int *p1_score, int *p2_score, int *draw, int hardMode)
{
    resetBoard3x3();
    print_board3x3();

    int playerTurn = 1, input, status = -1;

    while(status == -1)
    {
        if(playerTurn)
        {
            printf("\nEnter number (1-9) for %s: ", player);
            scanf("%d", &input);

            if(input < 1 || input > 9)
            {
                printf("INVALID INPUT! Try again.\n");
                continue;
            }
            if(board3x3[input] == 'X' || board3x3[input] == 'O')
            {
                printf("Position already taken! Try again.\n");
                continue;
            }
            board3x3[input] = 'X';
        }
        else
        {
            printf("\nComputer is making a move...\n");
            int move;
            if(hardMode) move = getBestMove_3x3();
            else move = getEasyMove_3x3();

            if(move == -1)
            {
                printf("It's a draw.\n");
                (*draw)++;
                saveResult(player, computer, "DRAW", *p1_score, *p2_score, *draw,3);
                return;
            }

            board3x3[move] = 'O';
            printf("Computer chose: %d\n", move);
        }

        print_board3x3();

        status = checkWin_3x3();

        if(status == 1){
            if(playerTurn)
            {
                printf("\nWinner: %s\n", player);
                (*p1_score)++;
                saveResult(player, computer, player, *p1_score, *p2_score, *draw,3);
            }
            else
            {
                printf("\nWinner: %s\n", computer);
                (*p2_score)++;
                saveResult(player, computer, computer, *p1_score, *p2_score, *draw,3);
            }
            return;
        }
        else if(status == 0)
        {
            printf("\nMatch Draw!\n");
            (*draw)++;
            saveResult(player, computer, "DRAW", *p1_score, *p2_score, *draw,3);
            return;
        }

        playerTurn = !playerTurn;
    }
}

int getEasyMove_3x3()
{
    int freeCells[9], count=0;
    for(int i=1;i<=9;i++)
    {
        if(board3x3[i] != 'X' && board3x3[i] != 'O')
        freeCells[count++] = i;
    }
    if(count == 0)
    {
        return -1;
    }

    return freeCells[rand()%count];
}

int minimax_3x3(char b[], int depth, int isMaximizing)
{
    int score = checkWinBoard_3x3(b);
    if(score == 1)
     return -10 + depth;
    if(score == 2)
     return 10 - depth;
    if(score == 0)
     return 0;

    if(isMaximizing)
    {
        int best = -1000;
        for(int i=1;i<=9;i++)
        {
            if(b[i] != 'X' && b[i] != 'O')
            {
                char backup = b[i];
                b[i] = 'O';
                int val = minimax_3x3(b, depth+1, 0);
                best = (val > best) ? val : best;
                b[i] = backup;
            }
        }
        return best;
    }
    else
    {
        int best = 1000;
        for(int i=1;i<=9;i++)
        {
            if(b[i] != 'X' && b[i] != 'O')
            {
                char backup = b[i];
                b[i] = 'X';
                int val = minimax_3x3(b, depth+1, 1);
                best = (val < best) ? val : best;
                b[i] = backup;
            }
        }
        return best;
    }
}

int getBestMove_3x3()
{
    int bestVal = -1000;
    int bestMove = -1;

    for(int i=1;i<=9;i++)
    {
        if(board3x3[i] != 'X' && board3x3[i] != 'O')
        {
            char backup = board3x3[i];
            board3x3[i] = 'O';
            int moveVal = minimax_3x3(board3x3, 0, 0);
            board3x3[i] = backup;

            if(moveVal > bestVal)
            {
                bestMove = i;
                bestVal = moveVal;
            }
        }
    }
    return bestMove;
}

int checkWinBoard_3x3(char b[])
{
    if(b[1]==b[2] && b[2]==b[3])
    {
        if(b[1]=='X')
        return 1;
        else
        return 2;
    }
    if(b[4]==b[5] && b[5]==b[6])
    {
        if(b[4]=='X')
         return 1;
         else
         return 2;
    }
    if(b[7]==b[8] && b[8]==b[9])
    {
        if(b[7]=='X')
        return 1;
         else
         return 2;
    }

    if(b[1]==b[4] && b[4]==b[7])
    {
        if(b[1]=='X')
         return 1;
         else
         return 2;
    }
    if(b[2]==b[5] && b[5]==b[8])
    {
        if(b[2]=='X')
        return 1;
        else
        return 2;
    }
    if(b[3]==b[6] && b[6]==b[9])
    {
        if(b[3]=='X')
         return 1;
         else
          return 2;
    }

    if(b[1]==b[5] && b[5]==b[9])
    {
        if(b[1]=='X')
        return 1;
        else
        return 2;
    }
    if(b[3]==b[5] && b[5]==b[7])
    {
        if(b[3]=='X')
         return 1;
         else
         return 2;
    }

    int filled = 1;
    for(int i=1;i<=9;i++)
    {
        if(b[i]!='X' && b[i]!='O')
         {
            filled=0;
             break;
        }
    }
    if(filled) return 0;
    return -1;
}

void print_board3x3()
{
    system("cls");

    printf("\n\n==== TIC TAC TOE ====\n\n");

    #define C(c) (c=='X'||c=='O' ? "\033[0;32m" : "\033[0m")

    printf("     |     |   \n");
    printf("  %s%c\033[0m  |  %s%c\033[0m  | %s%c\033[0m \n",
           C(board3x3[1]),board3x3[1], C(board3x3[2]),board3x3[2], C(board3x3[3]),board3x3[3]);

    printf("_____|_____|_____\n");
    printf("     |     |   \n");
    printf("  %s%c\033[0m  |  %s%c\033[0m  | %s%c\033[0m \n",
           C(board3x3[4]),board3x3[4], C(board3x3[5]),board3x3[5], C(board3x3[6]),board3x3[6]);

    printf("_____|_____|_____\n");
    printf("     |     |   \n");
    printf("  %s%c\033[0m  |  %s%c\033[0m  | %s%c\033[0m \n",
           C(board3x3[7]),board3x3[7], C(board3x3[8]),board3x3[8], C(board3x3[9]),board3x3[9]);

    printf("     |     |   \n");
}

void resetBoard3x3()
   {
    for(int i=1;i<=9;i++) { board3x3[i] = '0' + i; }
   }




int checkWin_3x3()
{
    if(board3x3[1]==board3x3[2] && board3x3[2]==board3x3[3])
    return 1;
    if(board3x3[4]==board3x3[5] && board3x3[5]==board3x3[6])
    return 1;
    if(board3x3[7]==board3x3[8] && board3x3[8]==board3x3[9])
    return 1;

    if(board3x3[1]==board3x3[4] && board3x3[4]==board3x3[7])
    return 1;
    if(board3x3[2]==board3x3[5] && board3x3[5]==board3x3[8])
    return 1;
    if(board3x3[3]==board3x3[6] && board3x3[6]==board3x3[9])
    return 1;

    if(board3x3[1]==board3x3[5] && board3x3[5]==board3x3[9])
    return 1;
    if(board3x3[3]==board3x3[5] && board3x3[5]==board3x3[7])
    return 1;

    int count = 0;
    for(int i=1; i<=9; i++){
        if(board3x3[i]=='X' || board3x3[i]=='O')
        count++;
    }

    if(count == 9) return 0;

    return -1;
}


void playGamePvP_4x4(char player1[], char player2[], int *p1_score, int *p2_score, int *draw)
{
    resetBoard4x4();
    print_board4x4();

    int player = 1, status = -1;
    char input[3];
    int pos;

    while(status == -1)
    {
        printf("\nEnter position (1-9, A-G) for %s (Player %d): ",
               (player==1?player1:player2), player);
        scanf("%s", input);

        char ch = input[0];


        if(ch >= 'a' && ch <= 'g')
            ch = ch - 32;


        if(ch >= '1' && ch <= '9')
            pos = ch - '0';

        else if(ch >= 'A' && ch <= 'G')
            pos = 10 + (ch - 'A');
        else
        {
            printf("INVALID INPUT! Try again.\n");
            continue;
        }

        if(board4x4[pos] == 'X' || board4x4[pos] == 'O')
        {
            printf("Position already taken! Try again.\n");
            continue;
        }

        board4x4[pos] = (player==1)? 'X':'O';
        print_board4x4();

        status = checkWin_4x4();

        if(status == 1)
        {
            printf("\nWinner: %s (Player %d)\n", (player==1?player1:player2), player);
            if(player==1) (*p1_score)++; else (*p2_score)++;
            return;
        }
        else if(status == 0)
        {
            printf("\nMatch Draw!\n");
            (*draw)++;
            return;
        }

        player = (player==1)? 2:1;
    }
}




void playGamePvC_4x4(char player[], char computer[], int *p1_score, int *p2_score, int *draw)
{
    resetBoard4x4();
    print_board4x4();

    int playerTurn = 1, status = -1;
    char input[3];
    int pos;

    while(status == -1)
    {
        if(playerTurn)
        {
            printf("\nEnter position (1-9, A-G) for %s: ", player);
            scanf("%s", input);

            char ch = input[0];

            if(ch >= 'a' && ch <= 'g')
                ch = ch - 32;


            if(ch >= '1' && ch <= '9')
                pos = ch - '0';

            else if(ch >= 'A' && ch <= 'G')
                pos = 10 + (ch - 'A');
            else
            {
                printf("INVALID INPUT! Try again.\n");
                continue;
            }

            if(board4x4[pos] == 'X' || board4x4[pos] == 'O')
            {
                printf("Position already taken! Try again.\n");
                continue;
            }

            board4x4[pos] = 'X';
        }
        else
        {
            printf("\nComputer is making a move...\n");
            int move = getEasyMove_4x4();

            if(move == -1)
            {
                printf("It's a draw.\n");
                (*draw)++;
                saveResult(player, computer, "DRAW", *p1_score, *p2_score, *draw,4);
                return;
            }

            board4x4[move] = 'O';

            if(move <= 9)
                printf("Computer chose: %d\n", move);
            else
                printf("Computer chose: %c\n", 'A' + (move - 10));
        }

        print_board4x4();

        status = checkWin_4x4();

        if(status == 1)
        {
            if(playerTurn)
            {
                printf("\nWinner: %s\n", player);
                (*p1_score)++;
                saveResult(player, computer, player, *p1_score, *p2_score, *draw,4);
            }
            else
            {
                printf("\nWinner: %s\n", computer);
                (*p2_score)++;
                saveResult(player, computer, computer, *p1_score, *p2_score, *draw,4);
            }
            return;
        }
        else if(status == 0)
        {
            printf("\nMatch Draw!\n");
            (*draw)++;
            saveResult(player, computer, "DRAW", *p1_score, *p2_score, *draw,4);
            return;
        }

        playerTurn = !playerTurn;
    }
}



void resetBoard4x4()
{
    for(int i=1;i<=16;i++)
    {
        if(i <= 9)
            board4x4[i] = '0' + i;
        else
            board4x4[i] = 'A' + (i - 10);
    }
}


void print_board4x4()
{
    system("cls");
    printf("\n\n==== TIC TAC TOE 4x4 ====\n\n");

    #define C(c) (c=='X'||c=='O'? "\033[0;32m":"\033[0m")

    for(int row=0; row<4; row++)
    {
        printf("     |     |     |     \n");
        for(int col=1; col<=4; col++)
        {
            int idx = row*4 + col;
            printf("  %s%c\033[0m  ", C(board4x4[idx]), board4x4[idx]);
            if(col<4) printf("|");
        }
        printf("\n");
        if(row<3) printf("_____|_____|_____|_____\n");
        else printf("     |     |     |     \n");
    }
}


int checkWinBoard_4x4(char b[])
{

    for(int r=0;r<4;r++)
    {
        if(b[r*4+1]==b[r*4+2] && b[r*4+2]==b[r*4+3] && b[r*4+3]==b[r*4+4])
        {
            return (b[r*4+1]=='X')?1:2;
        }
    }
    for(int c=1;c<=4;c++)
    {
        if(b[c]==b[c+4] && b[c+4]==b[c+8] && b[c+8]==b[c+12])
        {
            return (b[c]=='X')?1:2;
        }
    }
    if(b[1]==b[6] && b[6]==b[11] && b[11]==b[16]) return (b[1]=='X')?1:2;
    if(b[4]==b[7] && b[7]==b[10] && b[10]==b[13]) return (b[4]=='X')?1:2;


    int filled=1;
    for(int i=1;i<=16;i++)
    {
        if(b[i]!='X' && b[i]!='O') {filled=0; break;}
    }
    if(filled) return 0;
    return -1;
}



int checkWin_4x4() {
    return checkWinBoard_4x4(board4x4);
}


int getEasyMove_4x4() {
    int freeCells[16], count = 0;
    for(int i = 1; i <= 16; i++) {
        if(board4x4[i] != 'X' && board4x4[i] != 'O')
            freeCells[count++] = i;
    }
    if(count == 0) return -1;
    return freeCells[rand() % count];
}


char board5x5[26];

void resetBoard5x5()
{
    for(int i=1;i<=25;i++)
    {
        if(i <= 9)
            board5x5[i] = '0' + i;
        else
            board5x5[i] = 'A' + (i - 10);
    }
}

void print_board5x5()
{
    system("cls");
    printf("\n\n==== TIC TAC TOE 5x5 ====\n\n");

    #define C(c) (c=='X'||c=='O'? "\033[0;32m":"\033[0m")

    for(int row=0; row<5; row++)
    {
        printf("     |     |     |     |     \n");
        for(int col=1; col<=5; col++)
        {
            int idx = row*5 + col;
            printf("  %s%c\033[0m  ", C(board5x5[idx]), board5x5[idx]);
            if(col<5) printf("|");
        }
        printf("\n");
        if(row<4) printf("_____|_____|_____|_____|_____\n");
        else printf("     |     |     |     |     \n");
    }
}

int checkWinBoard_5x5(char b[])
{

    for(int r=0;r<5;r++)
    {
        if(b[r*5+1]==b[r*5+2] && b[r*5+2]==b[r*5+3] && b[r*5+3]==b[r*5+4] && b[r*5+4]==b[r*5+5])
            return (b[r*5+1]=='X')?1:2;
    }


    for(int c=1;c<=5;c++)
    {
        if(b[c]==b[c+5] && b[c+5]==b[c+10] && b[c+10]==b[c+15] && b[c+15]==b[c+20])
            return (b[c]=='X')?1:2;
    }


    if(b[1]==b[7] && b[7]==b[13] && b[13]==b[19] && b[19]==b[25]) return (b[1]=='X')?1:2;
    if(b[5]==b[9] && b[9]==b[13] && b[13]==b[17] && b[17]==b[21]) return (b[5]=='X')?1:2;


    int filled=1;
    for(int i=1;i<=25;i++)
    {
        if(b[i]!='X' && b[i]!='O') {filled=0; break;}
    }
    if(filled) return 0;
    return -1;
}

int checkWin_5x5() { return checkWinBoard_5x5(board5x5); }

int getEasyMove_5x5() {
    int freeCells[25], count = 0;
    for(int i = 1; i <= 25; i++) {
        if(board5x5[i] != 'X' && board5x5[i] != 'O')
            freeCells[count++] = i;
    }
    if(count == 0) return -1;
    return freeCells[rand() % count];
}


void playGamePvP_5x5(char player1[], char player2[], int *p1_score, int *p2_score, int *draw)
{
    resetBoard5x5();
    print_board5x5();

    int player = 1, status = -1;
    char input[3];
    int pos;

    while(status == -1)
    {
        printf("\nEnter position (1-9, A-P) for %s (Player %d): ",
               (player==1?player1:player2), player);
        scanf("%s", input);

        char ch = input[0];


        if(ch >= 'a' && ch <= 'p')
            ch = ch - 32;


        if(ch >= '1' && ch <= '9')
            pos = ch - '0';
        // A–P
        else if(ch >= 'A' && ch <= 'P')
            pos = 10 + (ch - 'A');
        else
        {
            printf("INVALID INPUT! Try again.\n");
            continue;
        }

        if(board5x5[pos] == 'X' || board5x5[pos] == 'O')
        {
            printf("Position already taken! Try again.\n");
            continue;
        }

        board5x5[pos] = (player==1)? 'X':'O';
        print_board5x5();

        status = checkWin_5x5();

        if(status == 1)
        {
            printf("\nWinner: %s (Player %d)\n", (player==1?player1:player2), player);
            if(player==1) (*p1_score)++; else (*p2_score)++;
            return;
        }
        else if(status == 0)
        {
            printf("\nMatch Draw!\n");
            (*draw)++;
            return;
        }

        player = (player==1)? 2:1;
    }
}


void playGamePvC_5x5(char player[], char computer[], int *p1_score, int *p2_score, int *draw)
{
    resetBoard5x5();
    print_board5x5();

    int playerTurn = 1, status = -1;
    char input[3];

    while(status == -1)
    {
        if(playerTurn)
        {
            printf("\nEnter position (1-9, A-P) for %s: ", player);
        char input[3];
        int pos;

        scanf("%s", input);

        char ch = input[0];


       if(ch >= 'a' && ch <= 'p')
        ch = ch - 32;


        if(ch >= '1' && ch <= '9')
        pos = ch - '0';

         else if(ch >= 'A' && ch <= 'P')
         pos = 10 + (ch - 'A');

       else {
        printf("Invalid Input! Try again.\n");
       continue;
      }



            if(board5x5[pos] == 'X' || board5x5[pos] == 'O')
            {
                printf("Position already taken! Try again.\n");
                continue;
            }

            board5x5[pos] = 'X';
        }
        else
        {
            printf("\nComputer is making a move...\n");
            int move = getEasyMove_5x5();

            if(move == -1)
            {
                printf("It's a draw.\n");
                (*draw)++;
                return;
            }

            board5x5[move] = 'O';

            if(move <= 9)
                printf("Computer chose: %d\n", move);
            else
                printf("Computer chose: %c\n", 'A' + (move - 10));
        }

        print_board5x5();

        status = checkWin_5x5();

        if(status == 1)
        {
            if(playerTurn)
            {
                printf("\nWinner: %s\n", player);
                (*p1_score)++;
            }
            else
            {
                printf("\nWinner: %s\n", computer);
                (*p2_score)++;
            }
            return;
        }
        else if(status == 0)
        {
            printf("\nMatch Draw!\n");
            (*draw)++;
            return;
        }

        playerTurn = !playerTurn;
    }
}


void saveResult(char p1[], char p2[], char winner[], int p1_score, int p2_score, int draw, int boardSize)
{
    char filename[30];
    if(boardSize == 3) strcpy(filename, "resultGame3x3.txt");
    else if(boardSize == 4) strcpy(filename, "resultGame4x4.txt");
    else strcpy(filename, "resultGame5x5.txt");

    FILE *fp = fopen(filename, "w");
    if(fp == NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    fprintf(fp, "=== Previous Result ===\n");
    fprintf(fp, "Player 1 : %s\n", p1);
    fprintf(fp, "Player 2 : %s\n", p2);
    fprintf(fp, "Winner : %s\n\n", winner);

    fprintf(fp, "=== SCORE BOARD ===\n");
    fprintf(fp, "Player 1 Wins: %d\n", p1_score);
    fprintf(fp, "Player 2 Wins: %d\n", p2_score);
    fprintf(fp, "Draws: %d\n", draw);

    fclose(fp);
    printf("\nResult and Score saved to %s\n", filename);
}


void loadScore(int *p1, int *p2, int *dr, int boardSize)
{
    char filename[30];
    if(boardSize == 3) strcpy(filename, "resultGame3x3.txt");
    else if(boardSize == 4) strcpy(filename, "resultGame4x4.txt");
    else strcpy(filename, "resultGame5x5.txt");

    FILE *fp = fopen(filename, "r");
    if(fp == NULL) return;

    char line[100];
    while(fgets(line, sizeof(line), fp))
    {
        sscanf(line, "Player 1 Wins: %d", p1);
        sscanf(line, "Player 2 Wins: %d", p2);
        sscanf(line, "Draws: %d", dr);
    }

    fclose(fp);
}


void showScoreboard(int boardSize)
{
    char filename[30];
    if(boardSize == 3) strcpy(filename, "resultGame3x3.txt");
    else if(boardSize == 4) strcpy(filename, "resultGame4x4.txt");
    else strcpy(filename, "resultGame5x5.txt");

    FILE *fp = fopen(filename, "r");
    if(fp == NULL)
    {
        printf("\nNo scoreboard found!\n");
        return;
    }

    printf("\n=== SCOREBOARD ===\n");
    char line[200];
    while(fgets(line, sizeof(line), fp))
    {
        printf("%s", line);
    }

    fclose(fp);
}


void resetScoreboard(int boardSize)
{
    char filename[30];
    if(boardSize == 3) strcpy(filename, "resultGame3x3.txt");
    else if(boardSize == 4) strcpy(filename, "resultGame4x4.txt");
    else strcpy(filename, "resultGame5x5.txt");

    FILE *fp = fopen(filename, "w");
    if(fp == NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    fprintf(fp, "=== Previous Result ===\n");
    fprintf(fp, "Player 1 : \n");
    fprintf(fp, "Player 2 : \n");
    fprintf(fp, "Winner : \n\n");
    fprintf(fp, "=== SCORE BOARD ===\n");
    fprintf(fp, "Player 1 Wins: 0\n");
    fprintf(fp, "Player 2 Wins: 0\n");
    fprintf(fp, "Draws: 0\n");

    fclose(fp);
    printf("\nScoreboard has been reset!\n");
}



