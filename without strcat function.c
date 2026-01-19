#include<stdio.h>
int main()
{
        char string1[50] ="My name is ";
        char string2[]= "Sochin Dey";
        int i=0, j=0, length=0;
        while(string1[i]!='\0')
        {
            i++;
            length++;
        }
        while(string2[j]!='\0')
        {
            string1[length+j]=string2[j];
            j++;
        }
         printf("String1 = %s",string1);
}
