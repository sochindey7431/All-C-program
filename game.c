#include <stdio.h>
#include <stdlib.h>
#include <conio.h>   // For kbhit() and getch()
#include <windows.h> // For Sleep() (use <unistd.h> + usleep() on Linux)

int main() {
    int i, jump = 0, pos = 10, obstacle = 30, score = 0;
    char ch;

    printf("=== Running Game ===\n");
    printf("Press SPACE to jump. Avoid the obstacles (#).\n");
    printf("Press 'q' to quit.\n\n");

    while (1) {
        // Check if user pressed a key
        if (kbhit()) {
            ch = getch();
            if (ch == ' ') jump = 5; // Jump height
            if (ch == 'q') break;    // Quit game
        }

        system("cls"); // Clear screen

        // Draw ground and player
        for (i = 0; i < pos - jump; i++) printf("\n"); // Vertical pos
        printf("   🏃\n"); // Player

        // Reset jump
        if (jump > 0) jump--;

        // Draw ground
        for (i = 0; i < 10; i++) printf("_");
        printf("\n");

        // Draw obstacle
        for (i = 0; i < obstacle; i++) printf(" ");
        printf("#\n");

        // Move obstacle
        obstacle--;
        if (obstacle < 0) {
            obstacle = 30; // Reset obstacle
            score++;
        }

        // Collision detection
        if (obstacle == 3 && jump == 0) {
            printf("\n💀 Game Over! Final Score: %d\n", score);
            break;
        }

        // Show score
        printf("Score: %d\n", score);

        Sleep(100); // Control speed
    }

    return 0;
}

