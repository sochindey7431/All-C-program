#include<stdio.h>
int main()
{
    int numbers[30],i,n;
    printf("Enter the number of terms : ");
    scanf("%d",&n);

    numbers[0]=0;
    numbers[1]=1;
    for(i=2; i<n; i++)
    {
        numbers[i]=numbers[i-1]+numbers[i-2];
    }
printf("\n");
    printf("The fibonacci series :\n");
    for(i=0; i<n; i++)
    {
        printf("%d ",numbers[i]);
    }

}
