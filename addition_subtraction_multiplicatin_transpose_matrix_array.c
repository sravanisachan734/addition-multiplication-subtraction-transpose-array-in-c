#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], sum[3][3], diff[3][3], prod[3][3], transpose[3][3];
    printf("Enter the elements of matrix A (3X3): \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("A[%d][%d] \n", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("B[%d][%d] \n", i, j);
            scanf("%d", &b[i][j]);
        }
    }
    // matrix add
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    // diff
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            diff[i][j] = a[i][j] - b[i][j];
        }
    }

    // multuiply
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            prod[i][j] = 0;
            for (int k = 0; k < 3; k++)
            {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    // transpose
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            transpose[i][j] = a[i][j];
        }
    }
    // display results
    printf("\nMatrix A: \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", a[i][j]);
            
        }
        
    }
    printf("\nMatrix B: \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", b[i][j]);
            
        }
        
    }
    printf("\nMatrix addition  (A+B): \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", sum[i][j]);
            
        }
        
    }
    printf("\nMatrix diff(A-B): \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", diff[i][j]);
            
        }
        
    }
    printf("\nMatrix Multiply (A*B): \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", prod[i][j]);
            
        }
        
    }
    printf("\nMatrix Transpose: \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", transpose[i][j]);
            
        }
        
    }
    return 0;
}