//lowercaseLetter to uppercaseLetter
#include<stdio.h>
#include<ctype.h>
int main()
{
    char lowercaseLetter, uppercaseLetter;
    printf("Enter any lowercaseLetter: ");
    scanf("%c",&lowercaseLetter);
    uppercaseLetter= toupper(lowercaseLetter);
    printf("Equivalent uppercaseLetter is %c",uppercaseLetter);
    return 0;
}
