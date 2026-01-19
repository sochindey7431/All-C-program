#include<stdio.h>
int main()
{
    int row, col;
    int matrix_A[3][2], matrix_B[3][2], matrix_C[3][2];
    // input for matrix A
        for(row=0; row<3; row++){
        for(col=0; col<2; col++)
        {
            printf("Matrix [%d][%d] =",row,col);
            scanf("%d",&matrix_A[row] [col]);
        }
    }
     // printing matrix B
     printf("Matrix_A = \n ");
    for(row=0; row<3; row++){
        for(col=0; col<2; col++)
        {
            printf("%d ",matrix_A[row] [col]);
        }
        printf("\n");
    }

    // input for matrix B
            for(row=0; row<3; row++){
        for(col=0; col<2; col++)
        {
            printf("Matrix [%d][%d] =",row,col);
            scanf("%d",&matrix_B[row] [col]);
        }
    }
 // printing matrix B
 printf("Matrix_B = \n ");
    for(row=0; row<3; row++){
        for(col=0; col<2; col++)
        {
            printf("%d ",matrix_B[row] [col]);
        }
        printf("\n");
    }
        for(row=0; row<3; row++){
        for(col=0; col<2; col++)
        {
            matrix_C[row][col]=matrix_A[row] [col] + matrix_B[row][col];
        }
        }
        printf("Matrix_c = \n");
            for(row=0; row<3; row++){
        for(col=0; col<2; col++)
        {
            printf("%d ",matrix_C[row] [col]);
        }
printf("\n");
}
return 0;
}

