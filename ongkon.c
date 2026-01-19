#include <stdio.h>

int main()
{
    int m1[10][10], m2[10][10], mul[10][10];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter size of Matrix A (row col): ");
    scanf("%d %d", &r1, &c1);

    printf("Enter size of Matrix B (row col): ");
    scanf("%d %d", &r2, &c2);

    while (c1 != r2)
    {
        printf("\nMatrix multiplication not possible!\n");
        printf("Column of A must equal Row of B.\n");

        printf("\nEnter size of Matrix A again: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter size of Matrix B again: ");
        scanf("%d %d", &r2, &c2);
    }

    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &m1[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &m2[i][j]);
        }
    }




    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
           mul[i][j] = 0;
            for (k = 0; k < c1; k++)
            {
                mul[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }

    printf("\nMatrix A:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d ", m1[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrix B:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d ", m2[i][j]);
        }
        printf("\n");
    }

    printf("\nResult (A x B):\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }

    return 0;
}
