#include<stdio.h>
int main()
{
    int i;

    for(i=1; i<=100; i++)
    {

        if(i%2==0)
        {
            printf("All even number between 1 to 100 : %d\n",i);

        }else {
        printf("All odd number between 1 to 100 : %d\n",i);
        }
    }
}
