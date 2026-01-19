#include<stdio.h>
int main()
{
    int n, row, col;


    for(row=1; row<=3; row++)
    {
        for(col=1; col<=3-row; col++)
        {
            printf(" ");
        }
        for(col=1; col<=2*row;col++ )
        {
           if(col==1 || row==n || col==2*row )
           {
               printf("*");
           }
           else
           {
               printf(" ");
           }
        }
        for(col=1; col<=2*(3-row); col++)
        {
            printf(" ");
        }
        for(col=1; col<=2*row; col++)
       {
           if(col==1 || row==n || col==2*row)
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
   for(row=1; row<=2; row++)
   {
       for(col=1; col<=12; col++)
       {
           if( col==1  || col==12)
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
   for(row=6; row>=1;row--)
   {
       for(col=1; col<=(6-row); col++)
       {
           printf(" ");
       }
       for(col=1; col<=2*row-1; col++)
        {
               if(col==1 || col==2*row-1  )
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
