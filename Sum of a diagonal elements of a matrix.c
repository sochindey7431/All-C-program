#include<stdio.h>
int main()
{
    int matrixA[10][10],i, j, row, col, upperSum=0, lowerSum=0;
    printf("Enter the number of row and column : ");
    scanf("%d %d",&row,&col);
    printf("Enter the elements of A matrix : ");

    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            printf("A matrix[%d][%d] =",i,j);
            scanf("%d",&matrixA[i][j]);
        }
    }
    printf("A matrix = \n");
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            printf("%d ",matrixA[i][j]);
        }
        printf("\n");
    }


    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            if (i<j)
            {
                upperSum=upperSum+matrixA[i][j];
            }
            if(i>j)
            {
                lowerSum=lowerSum+matrixA[i][j];
            }
        }
    }
    printf("upperSum = %d\n",upperSum);
    printf("lowerSum = %d",lowerSum);
}
