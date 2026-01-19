#include<stdio.h>
#include<string.h>
#include<conio.h>
int main()
{
    char string1[]="madam";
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
    printf("Reverse = %s\n",string2);

    int d= strcmp(string1,string2);
    if (d==0)
        printf("Strings are palindrom");
    else
        printf("Strings are not palindrom");
        getch();
}

