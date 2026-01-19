#include<stdio.h>
void sum(int a, int b, int c)

{
    printf("The sum is %d\n",a+b+c);

}
void sub(int a, int b)
{
    printf("The subtract is %d\n",a-b);
}

int main()
{
    sum(7,8,9);
    sum(8,3,3);
    sub(7,8);
}
