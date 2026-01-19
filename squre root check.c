#include<stdio.h>
#include<math.h>
int main()
{
    int x;
    double result;
    printf("Enter any number to find out squre root value:");
    scanf("%d",&x);
    result=sqrt(x);
    printf("The squre root value is %.2lf",result);
    return 0;
}
