#include<stdio.h>
int main()
{
    int array1[30], array2[30], n, i;
    printf("How many numbers you wanted to given?");
    scanf("%d",&n);
    printf("Enter the numbers : \n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&array1[i]);
    }
    printf("Array 1= \n");
    for(i=0; i<n; i++)
    {
        printf("%d \n",array1[i]);
    }

        for(i=0; i<n; i++)
    {
      array2[i]=array1[i];
    }
       printf("Array 2= ");
        for(i=0; i<n; i++)
    {
        printf("%d ",array2[i]);
    }
    return 0;
}
