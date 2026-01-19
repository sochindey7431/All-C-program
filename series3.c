#include<stdio.h>
int main()
{
    int i,n,sum;
    printf("Enter the last number of the series : ");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        sum=sum+(i*i);
    }
    printf("The sum of this series : %d",sum);
    return 0;
}
