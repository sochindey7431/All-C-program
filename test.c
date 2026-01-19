#include<stdio.h>
int main()
{
   float temp;
   printf("Enter temperature : ");
   scanf("%f",&temp);
   if (temp<0)
   {
       printf("ICE");
   }
   else if(temp>0 && temp<100)
   {
       printf("WATER");
   }
   else if(temp>100)
   {
       printf("STEAM");
   }


}


