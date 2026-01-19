#include<stdio.h>
int main()
{
    char s1[20] ;
    int i=0;
    int length=0;
    printf("Enter your full name : ");
    gets(s1);
    while(s1[i]!='\0')
    {
        i++;
        length++;
    }
            printf("Total length of this name : %d",length);
}
