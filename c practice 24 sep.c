#include<stdio.h>
int main()
{
    int row, col,i,n;
    printf("Enter number : ");
    scanf("%d",&n);
     for(row=1; row<=n; row++)
     {
             for(col=1; col<=n; col++)
             {
              if(row==1  || row==n  ||row==(n/2)+1  || col==1  ||col==n)
                printf("*");
              else
                printf(" ");
             }
             printf("\n");
         }

     }


