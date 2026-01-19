#include<stdio.h>
#include<string.h>
int main()
{
    char s1[20] ;
    printf("Enter your full name : ");
    gets(s1);
    int length=strlen(s1);
    printf("Your full name= %s\n",s1);
        printf("Total length of this name= %d",length);
}

