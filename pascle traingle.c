#include<stdio.h>
int main()
{
    int n, row, col;

    printf("Enter N : ");
    scanf("%d",&n);
    for(row=1; row<=n; row++)
    {
        int value=1;
        for(col=1; col<=n-row; col++)
        {
            printf(" ");
        }
        for(col=1; col<=row; col++)
        {
            printf("%d ",value);
            value=value*(row-col)/col;
        }
        printf("\n");
    }
}
