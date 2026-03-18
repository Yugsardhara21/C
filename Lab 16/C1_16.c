/*
Enter the number of rows and columns: 3 3
Enter elements of the matrix:
0 0 3
0 5 0
7 0 0

The matrix is a sparse matrix.


3×3=9
Number of zeros = 5
9/2=4.5 zeros, the matrix is sparse.
*/
#include <stdio.h>
int main() {
    int rows, cols, zero_count = 0;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    int matrix[rows][cols];

    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j] == 0) zero_count++;
        }
    }

    int total_elements = rows * cols;
    if (zero_count > (total_elements / 2)) {
        printf("The matrix is a sparse matrix.\n");
    } else {
        printf("The matrix is not a sparse matrix.\n");
    }
    return 0;
}
