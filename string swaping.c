#include<stdio.h>
#include<string.h>
int main()
{
    char string1[25]="Sochin Dey";
    char string2[25]= "Angkon Dev Nath";
    char temp[25];

    printf("Before swaping : \n");
        printf("String 1 = %s\n",string1);
        printf("String 2 = %s\n",string2);

    strcpy(temp,string1);
    strcpy(string1,string2);
    strcpy(string2, temp);

    printf("After swaping : \n");
    printf("String 1 = %s\n",string1);
    printf("String 2 = %s\n",string2);

}
