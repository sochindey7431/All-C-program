#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c,d,x1,x2;
    printf("Enter the value of a, b, c :");
    scanf("%d %d %d",&a,&b,&c);
    d=sqrt((b*b)-(4*a*c));
    x1=(-b+d)/2*a;
    x2=(-b-d)/2*a;
    printf("x1=%d\n x2=%d",x1,x2);
    return 0;
    }
