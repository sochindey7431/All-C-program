#include<stdio.h>
#include<math.h>
int main()
{
    int x,result;
    printf("Enter any number to turn into a absolute number:");
    scanf("%d",&x);
    result=abs(x);
    printf("The absolute number is %d",result);
    return 0;
}
