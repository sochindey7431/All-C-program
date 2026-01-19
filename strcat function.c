#include<stdio.h>
#include<string.h>
int main()
{
    char string1[] ="My name is ";
    char string2[]= "Sochin Dey";
    strcat(string1, string2);
    printf("String1 = %s",string1);
    return 0;
    }
