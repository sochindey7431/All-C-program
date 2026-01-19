#include<stdio.h>
int main()
{
    double base, height, area;
    printf("Enter base :");
    scanf("%lf",&base);
    printf("Enter height :");
    scanf("%lf",&height);
    area=base*height;
    printf("Area is : %.2lf",area);
    return 0;
}
