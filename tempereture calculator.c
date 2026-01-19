#include<stdio.h>
int main()
{
    printf("Temperature calculator menu:\n");
    printf("1.Celsius to Fahrenheit\n");
    printf("2.Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    int choice;
    float temp,convertedTemperature;
    scanf("%d",&choice);
    switch(choice)
    {
    case 1:
        printf("Enter any Celsius temperature: ");
        scanf("%f",&temp);
        convertedTemperature=(temp*1.8)+32;
        printf("Equivalent Fahrenheit temperature=%.2f",convertedTemperature);
    case 2:
        printf("Enter any Fahrenheit temperature: ");
        scanf("%f",&temp);
        convertedTemperature=(temp-32)/1.8;
        printf("Equivalent Celsius temperature=%.2f",convertedTemperature);
        break;
    default:
        printf("Please enter between 1 & 2");
    }


    return 0;
}
