#include<stdio.h>
int main()
{
    int sum=0, number, remainder, temp;
    printf("Enter any number : ");
    scanf("%d",&number);
    temp=number;
    while (temp!=0)
    {
        remainder=temp%10;
        sum=sum+remainder;
        temp=temp/10;
    }
    printf("Sum of digit %d",sum);
}
