#include<stdio.h>
#include<string.h>
int main()
{
        char string1[] ="Sochin Dey";
        char string2[]= "Sochin Dey";
       int  d= strcmp(string1, string2);
       if (d==0)
       {
           printf("Strings are equal");
       }
       else
       {
           printf("Strings are not equal");
       }
       return 0;
}

