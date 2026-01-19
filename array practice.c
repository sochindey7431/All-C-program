#include<stdio.h>
int main()
{
    int numbers[5];
    int sum=0,i;
    for(i=0; i<5; i++)
    {
        printf("Number [%d] : ",i);
        scanf("%d",&numbers[i]);
    }
    for(i=0; i<5; i++)
    {
        sum=sum+numbers[i];
    }
    printf("The sum is %d",sum);
}
