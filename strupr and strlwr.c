#include<stdio.h>
#include<string.h>
int main()
{
    char string1[]="Sochin Dey";
    char string2[]="Sochin Dey";
    strupr(string1);
     strlwr(string2);
    printf("String1 = %s\n",string1);
    printf("String2 = %s",string2);
    return 0;
}
