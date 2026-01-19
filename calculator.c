#include<stdio.h>
int main()
{
    printf("Calculator menu:\n");
    printf("1.Plus(+) operator\n");
    printf("2.Minus(-) operator\n");
    printf("3.Multiplication(*) operator\n");
    printf("4.Divided(/) operator\n");
    printf("Enter your choice: ");
    int digit;
    double x,y,result;
    scanf("%d",&digit);
    switch(digit)
    {
    case 1:
        printf("Enter two number:");
        scanf("%lf %lf",&x,&y);
        result=x+y;
        printf("Your result is %.2lf",result);
        break;
    case 2:
        printf("Enter two number:");
        scanf("%lf %lf",&x,&y);
        result=x-y;
        printf("Your result is %.2lf",result);
        break;
    case 3:
        printf("Enter two number:");
        scanf("%lf %lf",&x,&y);
        result=x*y;
        printf("Your result is %.2lf",result);
        break;
    case 4:
        printf("Enter two number:");
        scanf("%lf %lf",&x,&y);
        result=x/y;
        printf("Your result is %.2lf",result);
        break;
    default:
        printf("Please enter between 1, 2, 3 & 4");
    }
    return 0;
}
