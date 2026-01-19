//uppercasaLetter to lowercaseLetter
#include<stdio.h>
#include<ctype.h>
int main()
{
    char uppercaseLetter, lowercaseLetter;
    printf("Enter any uppercaseLetter:");
    uppercaselatter=getchar();
    lowercaseLetter=tolower(uppercaseLetter);
    printf("Equivalent lowercaseLetter is %c",lowercaseLetter);
    return 0;
}
