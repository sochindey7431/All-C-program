#include<stdio.h>
int main()
{
    int a, b,c;
    printf("Enter three numbers : ");
    scanf("%d %d %d",&a,&b,&c);
   if(a>b)
   {
       if(a>c)
       {
           printf("First number is greater");
       }
       else
       {
           printf("Third number is greater");
       }

   }
   else
   {
       if(b>c)
       {
           printf("Second number is greater");
       }
       else
       {
           printf("Third number is greater");
       }
   }
}
