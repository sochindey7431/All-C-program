#include<stdio.h>
#include<string.h>
int main()
{
    char string[]="sochin dey";
    printf("String = %s\n",string);

    strrev(string);
    printf("Reverse = %s",string);
}
