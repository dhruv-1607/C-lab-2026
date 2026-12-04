/*98)WRITE A C PROGRAM TO FIND THE PRODUCT OF 2 MATRICES USING POINTER USING DYNAMIC MEMORY
ALLOCATION.*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2;
    int **mat1, **mat2, **result;
    int i, j, k;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible. Columns of first matrix must equal rows of second matrix.\n");
        return 1;
    }

    mat1 = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++)
        mat1[i] = (int *)malloc(c1 * sizeof(int));

    mat2 = (int **)malloc(r2 * sizeof(int *));
    for (i = 0; i < r2; i++)
        mat2[i] = (int *)malloc(c2 * sizeof(int));

    result = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++)
        result[i] = (int *)malloc(c2 * sizeof(int));

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &mat2[i][j]);
        }
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (k = 0; k < c1; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    printf("Product of the two matrices:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < r1; i++) {
        free(mat1[i]);
        free(result[i]);
    }
    for (i = 0; i < r2; i++) {
        free(mat2[i]);
    }
    free(mat1);
    free(mat2);
    free(result);

    return 0;
}