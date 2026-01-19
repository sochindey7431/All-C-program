#include<stdio.h>
int main()
{
    int sub1, sub2, sub3, sub4, avg;
    printf("Enter the number of subject 1 : ");
    scanf("%d",&sub1);
        printf("Enter the number of subject 2 : ");
    scanf("%d",&sub2);
        printf("Enter the number of subject 3 : ");
    scanf("%d",&sub3);
        printf("Enter the number of subject 4 : ");
    scanf("%d",&sub4);
    avg=(sub1+sub2+sub3+sub4)/4;
    if(avg>=80)
        printf("A+");
    else if(avg<=79 && avg>=75)
    printf("A");
    else if(avg<=74 && avg>=70)
    printf("A-");
    else if(avg<=69 && avg>=65)
    printf("B+");

        else if(avg<=64 && avg>=60)
    printf("B");
    else if(avg<=59 && avg>=55)
    printf("B-");
    else if(avg<=54 && avg>=50)
    printf("C+");


        else if(avg<=49 && avg>=45)
    printf("C");
    else if(avg<=44 && avg>=40)
    printf("D");
    else if(avg<40)
    printf("F");
}
