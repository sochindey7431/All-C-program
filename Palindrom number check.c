#include<stdio.h>
#include<math.h>
int main()
{
    int sum=0, number, remainder, temp;
    printf("Enter any number : ");
    scanf("%d",&number);
    temp=abs(number);
    while (temp!=0)
    {
        remainder=temp%10;
        sum=sum*10+remainder;
        temp=temp/10;
    }

    if (abs(number)==sum)
    {
        printf("It's a palindrom number\n");
    }
    else
        {
            printf("It's not a palindrom number\n");
            }

}
