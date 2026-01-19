#include<stdio.h>
int main()
{
    int N, row, col;
    printf("Enter N : ");
    scanf("%d",&N);
     for(row=N; row>=1; row--)
     {
         for(col=1; col<=N-row; col++)
         {
             printf(" ");
         }
         for(col=1; col<=row; col++)
         {
             printf("%d",col);
         }
         printf("\n");
     }
}
