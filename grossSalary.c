#include<stdio.h>
int main()
{
    float gross_salary, HRA, TA, DA, Home_allowence, basic_salary;
    printf("Enter your gross salary : ");
    scanf("%f",&gross_salary);
    if(gross_salary<=35000)
    {
        HRA=1800;
        TA=gross_salary*0.17;
        DA=gross_salary*0.15;
        Home_allowence=gross_salary*0.32;
    }
    else if(gross_salary<=48500)
    {
        HRA=gross_salary*0.13;
        TA=gross_salary*0.17;
        DA=gross_salary*0.15;
        Home_allowence=10000;
    }
    else if(gross_salary<=72000)
    {
        HRA=gross_salary*0.13;
        TA=gross_salary*0.17;
        DA=11000;
        Home_allowence=gross_salary*0.25;
    }
    basic_salary=(gross_salary-(HRA+TA+DA+Home_allowence));
    printf("Your basic salary is %.2f",basic_salary);
    return 0;
}
