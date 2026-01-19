#include<stdio.h>
#include<math.h>
int main()
{
    int number,i,count=0;
    printf("Enter any number : ");
    scanf("%d",&number);
    if(number<=1){
       count++;
    }
    for(i=2;i<=sqrt(number);i++)
    {
        if(number%i==0)
        count++;
        break;
    }
    if (count==0){
        printf("Prime number");
    }
    else{
        printf("It's not a prime number");
    }
}
