#include<stdio.h>
int main()
{
    int n, row, col;
    printf("Enter N : ");
    scanf("%d",&n);
    for(row=2; row<=n-1; row++)
    {
        for(col=1; col<=n-row; col++)
        {
            printf(" ");
        }
        for(col=1; col<=2*row-1; col++)
        {
            printf("*");
        }
        for(col=1; col<=2*(n-row)-1; col++)
        {
            printf(" ");
        }
        for(col=1; col<=2*row-1; col++)
        {
            printf("*");
        }
      printf("\n");
    }

    for(row=(n*2)-2; row>=1; row--)
    {
        for(col=1; col<=((n*2)-1)-row; col++)
        {
            printf(" ");
        }
        for(col=1; col<=2*row-1; col++)
        {
            printf("*");
        }
        printf("\n");
    }
}
