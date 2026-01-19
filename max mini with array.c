#include<stdio.h>
int main()
{
    int numbers[5];

    for(int i=0; i<5; i++)
    {
        printf("Numbers [%d] : ",i);
        scanf("%d",&numbers[i]);
    }
    int maximum=numbers[0];
    int minimum=numbers[0];
    for(int i=1; i<5; i++)
    {
        if(maximum<numbers[i])
        {
           maximum=numbers[i];
        }
        if(minimum>numbers[i])
        {
            minimum=numbers[i];
        }
       }
printf("Maximum number is %d\n",maximum);
printf("Minimum number is %d\n",minimum);
}
