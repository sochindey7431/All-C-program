#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main()
{
    int sum=0, temp,remainder, number,digit=0;
    printf("Enter any number to check armostrong number : ");
    scanf("%d",&number);

   temp=abs(number);

   int temp2=temp;
    while(temp2!=0)
    {
        temp2=temp2/10;
        digit++;
    }

    temp2=temp;

    while(temp2!=0)
    {
       remainder=temp2%10;
        sum=sum+(pow(remainder,digit));
        temp2=temp2/10;
    }

    if(temp==sum)
    {
        printf("Its a armostrong number");
    }
    else
    {
        printf("Its not a armostrong number");
    }

}
