#include<stdio.h>
int main()
{
    int num,i=4;
    printf("Enter any number : ");
    scanf("%d",&num);

    int digit_sep[5];

    while(num!=0)
    {
        digit_sep[i]=num%10;
        num=num/10;
        i--;

    }

   printf("Sum= %d ",(digit_sep[0]+digit_sep[4]));


}
