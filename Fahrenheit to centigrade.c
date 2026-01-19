//Fahrenheit to centigrade
#include<stdio.h>
int main()
{
    double c,f;
    printf("Enter Fahrenheit temperature:");
    scanf("%lf",&f);
    c=(f-32)/1.8;
    printf("Equivalent Centigrade temperature:%.2lf",c);
    return 0;
}
