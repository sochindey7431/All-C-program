#include<stdio.h>
int main()
{
    char string1[]="sochin dey";
    char string2[30];
    int i=0, j=0, length=0;
    while(string1[i]!='\0')
    {
        i++;
        length++;
    }
    for(j=0, i=length-1; i>=0; i--, j++)
    {
        string2[j]=string1[i];
    }
    string2[j]='\0';

    printf("String1 = %s\n",string1);
    printf("Reverse = %s",string2);
}

