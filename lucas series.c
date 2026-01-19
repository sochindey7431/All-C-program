#include<stdio.h>
int main()
{
   int first=2, second=1, i, n, next;
   printf("Enter the range of lucas series : ");
   scanf("%d",&n);
   printf("%d %d ",first, second);
   for(i=3; i<=n; i++)
   {
       next=first + second;
       printf("%d  ",next);
       first=second;
       second=next;
   }
   printf("\n");
   return 0;
}
