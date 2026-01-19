#include<stdio.h>
#include<math.h>
int main()
{
    int x;
    double result1;
    printf("Enter any number:");
    scanf("%d",&x);
    result1=log10(x);

    printf("log(x)=%.2lf\n",result1);

    return 0;
}
