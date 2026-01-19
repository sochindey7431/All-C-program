#include<stdio.h>
#include<math.h>
int main()
{
    double base, exp,i,result=1;
    printf("Enter the value of base : ");
    scanf("%lf",&base);
    printf("Enter the value of exponent : ");
    scanf("%lf",&exp);
   for(i=1; i<=exp; i++)
   {
      result=result*base;
   }
    printf("The result is %.2lf",result);
    return 0;
}
