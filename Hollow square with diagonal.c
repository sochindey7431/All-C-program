#include<stdio.h>
int main()
{
    int row, col,i,n;
    printf("Enter number : ");
    scanf("%d",&n);

    for(row=1; row<=n;row++)
    {
        for(col=1; col<=n; col++)
        {
           if(row==1 || col==n || col==1 || row== n  || row==col  || row+col==n+1)
           {
               printf("*");
           }
           else
           {
               printf(" ");
           }
        }
        printf("\n");
    }
}

