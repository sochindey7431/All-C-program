/* ------------------------------------------------------------------ */
/* Full-Featured Rock-Paper-Scissors (RPS)                           */
/* Features: Menu, Modes, AI, Tournament, History (file), ANSI color */
/* Author: Generated per user request                                 */
/* Reference whiteboard image: /mnt/data/1000026864.jpg               */
/* ------------------------------------------------------------------ */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>
#ifdef _WIN32
  #include <windows.h>
#else
  #include <unistd.h>
#endif

#define MAX_NAME_LEN 64
#define HISTORY_FILE "history.txt"
#define MAX_LINE 256

typedef enum { ROCK = 1, PAPER = 2, SCISSORS = 3 } Move;
typedef enum { MODE_NORMAL = 1, MODE_BESTOF = 2, MODE_AI = 3 } GameMode;

typedef struct {
    char playerName[MAX_NAME_LEN];
    int playerMove;
    int compMove;
    int result;
    int rounds;
    time_t timestamp;
} MatchRecord;

void printHeader(void);
void printMainMenu(void);
void clearScreen(void);
void delayMs(int ms);
void enableAnsiIfWindows(void);
int getIntegerInput(const char *prompt, int min, int max);
void getStringInput(const char *prompt, char *buffer, int size);
int getUserMove(const char *prompt);
int getComputerMoveRandom(void);
int aiPredictMove(int *userHistory, int historySize);
int decideWinner(int user, int comp);
void showMove(int m);
void showResultAndRecord(int result, const char *playerName, int userMove,
                         int compMove, int rounds);
void appendHistory(const MatchRecord *rec);
void viewHistory(void);
void resetHistory(void);
void playNormalMode(const char *playerName);
void playBestOfN(const char *playerName, int n);
void playAIMode(const char *playerName);
void playTournament(const char *playerName, int numPlayers);
void saveMatchToHistoryFile(const MatchRecord *rec, FILE *fp);
void printColored(const char *colorCode, const char *fmt, ...);
void printWelcomeArt(void);
void scoreboardHeader(void);

void printHeader(void) {
    clearScreen();
    printColored("\x1b[1;36m",
        "===============================================\n");
    printColored("\x1b[1;35m", "   ROCK  -  PAPER  -  SCISSORS  : Full Game\n");
    printColored("\x1b[1;36m",
        "===============================================\n");
}

void printMainMenu(void) {
    printColored("\x1b[1;33m", "\nMain Menu:\n");
    printf(" 1. Play - Normal\n");
    printf(" 2. Play - Best of N\n");
    printf(" 3. Play - AI Mode (computer learns)\n");
    printf(" 4. Tournament Mode\n");
    printf(" 5. View History\n");
    printf(" 6. Reset History\n");
    printf(" 7. Exit\n");
}

void clearScreen(void) {
#ifdef _WIN32
    system("cls");
#else
    printf("\x1b[2J\x1b[H");
#endif
}

void delayMs(int ms) {
#ifdef _WIN32
    Sleep(ms);
#else
    usleep(ms * 1000);
#endif
}

void enableAnsiIfWindows(void) {
#ifdef _WIN32
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    if (hOut == INVALID_HANDLE_VALUE) return;
    DWORD dwMode = 0;
    if (!GetConsoleMode(hOut, &dwMode)) return;
    dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    SetConsoleMode(hOut, dwMode);
#endif
}

int getIntegerInput(const char *prompt, int min, int max) {
    char line[MAX_LINE];
    int val;
    while (1) {
        printf("%s", prompt);
        if (!fgets(line, sizeof(line), stdin)) {
            clearerr(stdin);
            continue;
        }
        if (sscanf(line, "%d", &val) == 1) {
            if ((min == max && min == -9999) || (val >= min && val <= max))
                return val;
        }
        printf("Invalid input. Please enter a valid number");
        if (min <= max) printf(" (range %d-%d)", min, max);
        printf(".\n");
    }
}

void getStringInput(const char *prompt, char *buffer, int size) {
    printf("%s", prompt);
    if (!fgets(buffer, size, stdin)) {
        buffer[0] = '\0';
        return;
    }
    size_t len = strlen(buffer);
    if (len > 0 && buffer[len - 1] == '\n') buffer[len - 1] = '\0';
}

int getUserMove(const char *prompt) {
    printf("%s", prompt);
    printf(" 1) Rock\n 2) Paper\n 3) Scissors\n");
    return getIntegerInput("Enter choice (1-3): ", 1, 3);
}

int getComputerMoveRandom(void) {
    return (rand() % 3) + 1;
}

int aiPredictMove(int *userHistory, int historySize) {
    if (historySize <= 0) return getComputerMoveRandom();
    int freq[4] = {0,0,0,0};
    for (int i = 0; i < historySize; ++i) {
        int m = userHistory[i];
        if (m >= 1 && m <= 3) freq[m]++;
    }
    int maxIdx = 1;
    for (int i = 2; i <= 3; ++i)
        if (freq[i] > freq[maxIdx]) maxIdx = i;

    if (maxIdx == ROCK) return PAPER;
    if (maxIdx == PAPER) return SCISSORS;
    return ROCK;
}

int decideWinner(int user, int comp) {
    if (user == comp) return 0;
    if ((user == ROCK && comp == SCISSORS) ||
        (user == PAPER && comp == ROCK) ||
        (user == SCISSORS && comp == PAPER))
        return 1;
    return -1;
}

void showMove(int m) {
    if (m == ROCK) printColored("\x1b[1;32m", "Rock");
    else if (m == PAPER) printColored("\x1b[1;34m", "Paper");
    else if (m == SCISSORS) printColored("\x1b[1;31m", "Scissors");
    else printf("Unknown");
    printf("\n");
}

void showResultAndRecord(int result, const char *playerName, int userMove,
                         int compMove, int rounds) {
    if (result == 0) printColored("\x1b[1;33m", "\nResult: Draw!\n");
    else if (result == 1) printColored("\x1b[1;32m", "\nResult: You Win!\n");
    else printColored("\x1b[1;31m", "\nResult: Computer Wins!\n");

    MatchRecord rec;
    strncpy(rec.playerName, playerName, MAX_NAME_LEN - 1);
    rec.playerName[MAX_NAME_LEN - 1] = '\0';
    rec.playerMove = userMove;
    rec.compMove = compMove;
    rec.result = result;
    rec.rounds = rounds;
    rec.timestamp = time(NULL);

    appendHistory(&rec);
}

void appendHistory(const MatchRecord *rec) {
    FILE *fp = fopen(HISTORY_FILE, "a");
    if (!fp) {
        printf("Warning:Could not open history file to append.\n");
        return;
    }
    saveMatchToHistoryFile(rec, fp);
    fclose(fp);
}

void saveMatchToHistoryFile(const MatchRecord *rec, FILE *fp) {
    struct tm *tm = localtime(&rec->timestamp);
    char timestr[64];
    if (tm) strftime(timestr, sizeof(timestr), "%Y-%m-%d %H:%M:%S", tm);
    else strcpy(timestr, "unknown");

    fprintf(fp, "%s|%s|%d|%d|%d|%d\n",
            timestr,
            rec->playerName,
            rec->playerMove,
            rec->compMove,
            rec->result,
            rec->rounds);
}

void viewHistory(void) {
    FILE *fp = fopen(HISTORY_FILE, "r");
    if (!fp) {
        printf("No history found.\n");
        return;
    }
    char line[MAX_LINE];
    printf("\n=== Match History ===\n");
    int idx = 0;
    while (fgets(line, sizeof(line), fp)) {
        idx++;
        char timestr[64], player[MAX_NAME_LEN];
        int pmove, cmove, res, rounds;

        if (sscanf(line, "%63[^|]|%63[^|]|%d|%d|%d|%d",
                   timestr, player, &pmove, &cmove, &res, &rounds) == 6) {
            printf("%2d) %s | %-10s | You:%d Comp:%d |", idx, timestr, player, pmove, cmove);
            if (res == 1) printColored("\x1b[1;32m", " You Win ");
            else if (res == 0) printColored("\x1b[1;33m", " Draw ");
            else printColored("\x1b[1;31m", " Comp Win ");
            printf("| Rounds:%d\n", rounds);
        } else {
            printf("%2d) %s", idx, line);
        }
    }
    fclose(fp);
    printf("=====================\n");
}

void resetHistory(void) {
    FILE *fp = fopen(HISTORY_FILE, "w");
    if (!fp) {
        printf("Error resetting history.\n");
        return;
    }
    fclose(fp);
    printf("History reset.\n");
}

void playNormalMode(const char *playerName) {
    printHeader();
    printColored("\x1b[1;36m", "Mode: Normal - Single round\n\n");
    int userMove = getUserMove("Choose your move:\n");
    int compMove = getComputerMoveRandom();

    printf("\nYou chose: ");
    showMove(userMove);
    printf("Computer chose: ");
    showMove(compMove);

    int res = decideWinner(userMove, compMove);
    showResultAndRecord(res, playerName, userMove, compMove, 1);

    printf("\nPress Enter to return to menu...");
    getchar();
}

void playBestOfN(const char *playerName, int n) {
    if (n <= 0) n = 3;
    printHeader();
    printf("Mode: Best of %d\n\n", n);
    int needed = (n / 2) + 1;
    int userScore = 0, compScore = 0, rounds = 0;
    int userHistory[1024];
    int histSz = 0;

    while (userScore < needed && compScore < needed && rounds < n) {
        rounds++;
        printf("\n--- Round %d ---\n", rounds);
        int userMove = getUserMove("");
        userHistory[histSz++] = userMove;
        int compMove = getComputerMoveRandom();
        printf("You chose: "); showMove(userMove);
        printf("Computer chose: "); showMove(compMove);
        int res = decideWinner(userMove, compMove);
        if (res == 1) userScore++;
        else if (res == -1) compScore++;
        printf("Score: You %d - %d Comp\n", userScore, compScore);
    }

    int finalRes = 0;
    if (userScore > compScore) finalRes = 1;
    else if (compScore > userScore) finalRes = -1;

    showResultAndRecord(finalRes, playerName, -1, -1, rounds);
    printf("\nFinal Score after %d rounds: You %d - %d Computer\n",
           rounds, userScore, compScore);
    printf("\nPress Enter to return to menu...");
    getchar();
}

void playAIMode(const char *playerName) {
    printHeader();
    printColored("\x1b[1;36m", "Mode: AI - Computer learns your patterns\n\n");

    int rounds = getIntegerInput("How many rounds to play? (1-50): ", 1, 50);
    int userHistory[1024];
    int histSz = 0;
    int userScore = 0, compScore = 0;

    for (int r = 1; r <= rounds; ++r) {
        printf("\n--- Round %d ---\n", r);
        int userMove = getUserMove("");
        userHistory[histSz++] = userMove;

        int compMove;
        if (histSz < 3) compMove = getComputerMoveRandom();
        else compMove = aiPredictMove(userHistory, histSz);

        printf("You chose: "); showMove(userMove);
        printf("Computer chose: "); showMove(compMove);

        int res = decideWinner(userMove, compMove);
        if (res == 1) userScore++;
        else if (res == -1) compScore++;
        printf("Score: You %d - %d Comp\n", userScore, compScore);

        MatchRecord rec;
        strncpy(rec.playerName, playerName, MAX_NAME_LEN - 1);
        rec.playerName[MAX_NAME_LEN - 1] = '\0';
        rec.playerMove = userMove;
        rec.compMove = compMove;
        rec.result = res;
        rec.rounds = rounds;
        rec.timestamp = time(NULL);
        appendHistory(&rec);
    }

    int finalRes = (userScore > compScore) ? 1 :
                   ((compScore > userScore) ? -1 : 0);

    printf("\nAI Mode final: You %d - %d Comp\n", userScore, compScore);
    if (finalRes == 1) printColored("\x1b[1;32m", "You win the session!\n");
    else if (finalRes == -1) printColored("\x1b[1;31m", "Computer wins the session!\n");
    else printColored("\x1b[1;33m", "Session ended in a draw!\n");

    printf("\nPress Enter to return to menu...");
    getchar();
}

void playTournament(const char *playerName, int numPlayers) {
    if (numPlayers < 2) numPlayers = 2;
    if (numPlayers % 2 != 0) numPlayers++;

    printHeader();
    printf("Tournament Mode: %d players (including you)\n", numPlayers);

    int rounds = 0;
    int participants = numPlayers;
    int playerIdx = 0;

    char names[128][MAX_NAME_LEN];
    strncpy(names[0], playerName, MAX_NAME_LEN - 1);
    names[0][MAX_NAME_LEN - 1] = '\0';

    for (int i = 1; i < participants; ++i) {
        snprintf(names[i], MAX_NAME_LEN, "CPU_%02d", i);
    }

    int alive[128];
    for (int i = 0; i < participants; ++i) alive[i] = 1;
    int remaining = participants;

    while (remaining > 1) {
        rounds++;
        printf("\n--- Tournament Round %d ---\n", rounds);

        for (int i = 0; i < participants; i += 2) {
            if (!alive[i] || !alive[i+1]) continue;
            printf("\nMatch: %s vs %s\n", names[i], names[i+1]);

            int userIsPlaying = (i == playerIdx || i+1 == playerIdx);
            int winner = -1;

            if (userIsPlaying) {
                int userMove = getUserMove("Your move (you're playing now):\n");
                int opponentMove = getComputerMoveRandom();
                int res;

                if (i == playerIdx) {
                    res = decideWinner(userMove, opponentMove);
                    if (res == 1) winner = i;
                    else if (res == -1) winner = i+1;
                    else winner = (rand()%2 == 0) ? i : i+1;
                } else {
                    res = decideWinner(userMove, opponentMove);
                    if (res == 1) winner = i+1;
                    else if (res == -1) winner = i;
                    else winner = (rand()%2 == 0) ? i : i+1;
                }

                MatchRecord rec;
                strncpy(rec.playerName, names[playerIdx], MAX_NAME_LEN - 1);
                rec.playerName[MAX_NAME_LEN - 1] = '\0';
                rec.playerMove = userMove;
                rec.compMove = opponentMove;
                rec.result = (winner == playerIdx) ? 1 : -1;
                rec.rounds = 1;
                rec.timestamp = time(NULL);
                appendHistory(&rec);

            } else {
                int a = getComputerMoveRandom();
                int b = getComputerMoveRandom();
                int r = decideWinner(a, b);

                if (r == 1) winner = i;
                else if (r == -1) winner = i+1;
                else winner = (rand()%2 == 0) ? i : i+1;

                MatchRecord rec;
                strncpy(rec.playerName, names[i], MAX_NAME_LEN - 1);
                rec.playerName[MAX_NAME_LEN - 1] = '\0';
                rec.playerMove = a;
                rec.compMove = b;
                rec.result = (winner == i) ? 1 : -1;
                rec.rounds = 1;
                rec.timestamp = time(NULL);
                appendHistory(&rec);
            }

            int loser = (winner == i) ? i+1 : i;
            alive[loser] = 0;
            remaining--;

            printf("Winner: %s\n", names[winner]);
            delayMs(400);
        }
    }

    int champ = -1;
    for (int i = 0; i < participants; ++i)
        if (alive[i]) { champ = i; break; }

    printf("\nTournament Champion: %s\n", (champ >= 0 ? names[champ] : "Unknown"));
    printf("\nPress Enter to return to menu...");
    getchar();
}

#include <stdarg.h>
void printColored(const char *colorCode, const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    printf("%s", colorCode);
    vprintf(fmt, args);
    printf("\x1b[0m");
    va_end(args);
}

void printWelcomeArt(void) {
    printColored("\x1b[1;35m", "  ____            _            ____  ____  ____  \n");
    printColored("\x1b[1;35m", " |  _ \\ ___  _ __| |_ ___ _ __/ ___||  _ \\|  _ \\ \n");
    printColored("\x1b[1;35m", " | |_) / _ \\| '__| __/ _ \\ '__\\___ \\| |_) | |_) |\n");
    printColored("\x1b[1;35m", " |  _ < (_) | |  | ||  __/ |   ___) |  __/|  __/ \n");
    printColored("\x1b[1;35m", " |_| \\_\\___/|_|   \\__\\___|_|  |____/|_|   |_|    \n");
    printf("\n");
    delayMs(400);
}

void scoreboardHeader(void) {
    printColored("\x1b[1;36m", "---------------------------------\n");
    printColored("\x1b[1;36m", " Scoreboard\n");
    printColored("\x1b[1;36m", "---------------------------------\n");
}

int main(void) {
    srand((unsigned int)time(NULL));
    enableAnsiIfWindows();

    char playerName[MAX_NAME_LEN];
    printWelcomeArt();
    getStringInput("Enter your name: ", playerName, MAX_NAME_LEN);
    if (strlen(playerName) == 0) strncpy(playerName, "Player", MAX_NAME_LEN - 1);

    while (1) {
        printHeader();
        printf("Hello, %s!\n", playerName);
        printMainMenu();
        int choice = getIntegerInput("Choose an option: ", 1, 7);

        switch (choice) {
            case 1:
                playNormalMode(playerName);
                break;
            case 2: {
                int n = getIntegerInput("Best of N - enter odd N (3..21): ", 3, 21);
                if (n % 2 == 0) { printf("Making it odd by adding 1.\n"); n++; }
                playBestOfN(playerName, n);
                break;
            }
            case 3:
                playAIMode(playerName);
                break;
            case 4: {
                int num = getIntegerInput("Number of participants (2..32): ", 2, 32);
                playTournament(playerName, num);
                break;
            }
            case 5:
                viewHistory();
                printf("\nPress Enter to return to menu...");
                getchar();
                break;
            case 6:
                resetHistory();
                printf("\nPress Enter to return to menu...");
                getchar();
                break;
            case 7:
                printColored("\x1b[1;32m", "Goodbye! Thanks for playing.\n");
                return 0;
            default:
                printf("Invalid option.\n");
        }
    }

    return 0;
}

/* ------------------------------------------------------------------ */
