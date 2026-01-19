#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("Enter four Numbers : ");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if(a>b)
    {
        if(a>c)
        {
            printf(" First number is greater");
        }
        else
        {
            printf("2nd number is greater");
        }

    }
    else
    {
        if(c>a)
        {

            if(c>b)
            {
                printf("3rd number is greater");
            }
            else
            {
                printf("2nd number is greater");
            }

        }


    }
}
