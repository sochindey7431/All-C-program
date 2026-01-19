#include<stdio.h>
int main()
{
    int matrixA[10][10],i, j, row, col, transposeA[10][10];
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


    printf("A matrix =\n");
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
           transposeA[j][i]=matrixA[i][j];
        }

    }

    printf("Transpose matrix of A matrix =\n");
        for(i=0; i<col; i++)
    {
        for(j=0; j<row; j++)
        {
            printf("%d ",transposeA[i][j]);
        }
        printf("\n");
    }

}
