#include<stdio.h>
#include<math.h>
int main()
{
    int x,y;
    double result;
    printf("Enter base number:");
    scanf("%d",&x);
     printf("Enter power number:");
      scanf("%d",&y);
    result=pow(x,y);
    printf("The result is %.2lf",result);
    return 0;
}
