#include <stdio.h>

int main() {
    int rows, cols;
    int matrix[100][100];
    int isLowerTriangular = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows != cols) {
        printf("Enter elements of matrix:\n");

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                scanf("%d", &matrix[i][j]);
            }
        }

        printf("Matrix must be square matrix\n");
        return 0;
    }

    printf("Enter elements of matrix:\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check elements above the main diagonal
    for (int i = 0; i < rows; i++) {
        for (int j = i + 1; j < cols; j++) {
            if (matrix[i][j] != 0) {
                isLowerTriangular = 0;
                break;
            }
        }

        if (isLowerTriangular == 0)
            break;
    }

    if (isLowerTriangular)
        printf("Lower triangular matrix\n");
    else
        printf("Not a lower triangular matrix\n");

    return 0;
}