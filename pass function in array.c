#include<stdio.h>
int maximum(int x[])
{
    int i;
    int max=x[0];
    for(i=0; i<6; i++)
    {
       if(max<x[i])
        max=x[i];
    }
    return max;
}

int main()
{
    int num[] ={10, 20, 30, 40, 50, 60};
    int maximumValue= maximum(num);
    printf("The maximum number is %d",maximumValue);
}
