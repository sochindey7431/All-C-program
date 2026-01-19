#include<stdio.h>
int main()

{
    char string[30], ch;
    printf("Enter any string : ");
    gets(string);
    int i, capital_letter , small_letter, digit;
    i=capital_letter=small_letter=digit=0;
    while((ch=string[i])!='\0')
    {
        if(ch>='a' && ch<='z')
            small_letter++;
        else if( ch>='A' && ch<='Z')
            capital_letter++;
        else if(ch>='0' && ch<='9')
            digit++;


        i++;
    }


    printf("Number of Small letter= %d\n", small_letter);
    printf("Number of Capital Letter= %d\n", capital_letter);
    printf("Number of Digit = %d\n", digit);

    return 0;
}
