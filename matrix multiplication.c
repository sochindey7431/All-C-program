#include <stdio.h>

int main()
{
    int m1[3][3], m2[3][3], mul[3][3];
    int i, j, k;

    printf("Enter 9 values for Matrix 1:\n");
    for (i= 0; i < 3; i++) {
        for (j= 0; j < 3; j++) {
            scanf("%d", &m1[i][j]);
        }
    }

    printf("Enter 9 values for Matrix 2:\n");
    for (i= 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &m2[i][j]);
        }
    }




    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
                mul[i][j] = 0;
            for (k = 0; k < 3; k++) {
                mul[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }


    printf("\nProduct of the matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", mul[i][j]);
        }
        printf("\n");
    }

    return 0;
}
