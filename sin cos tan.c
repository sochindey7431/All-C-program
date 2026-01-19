#include<stdio.h>
#include<math.h>
int main()
{
    int x;
    double result1,result2,result3;
    printf("Enter any number:");
    scanf("%d",&x);
    result1=sin(x);
    result2=cos(x);
    result3 =tan(x);
     printf("sin(x)=%lf",result1);
printf("cos(x)=%lf",result2);
printf("tan(x)=%lf",result3);
    return 0;
}
