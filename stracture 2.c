#include<stdio.h>
struct Person
{
    char name[20];
    int age;
    float salary;
};
void display (struct Person p)
{

    printf("Name : %s\n",p.name);
    printf("Age : %d\n",p.age);
    printf("Salary : %f\n",p.salary);


}
int main()
{
    struct Person person1,person2;
    printf("Enter person1 information : ");
    printf("Enter name : ");
    scanf("%s",person1.name);

    printf("Enter age : ");
    scanf("%d",&person1.age);
    printf("Enter salary : ");
    scanf("%f",&person1.salary);
    display(person1);


    printf("Enter person2 information : ");
    printf("Enter name : ");
    scanf("%s",person2.name);
    printf("Enter age : ");
    scanf("%d",&person2.age);
    printf("Enter salary : ");
    scanf("%f",&person2.salary);
    display(person2);

}
