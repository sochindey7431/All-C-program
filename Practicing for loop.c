#include<stdio.h>
int main()
{
    int i,num,sum=0 ;
    printf("Enter any  number to find sum of all digit = ");
    scanf("%d",&num);

printf("All digit = ");

for(i=num; i>0; i=i/10)
{
    sum=sum+(i%10);
    printf(" %d\n",i%10);
}
  printf("Sum of total digit %d",sum);

        return 0;
}
