/*
Enter the size of the square matrix: 3
Enter elements of the matrix:
1 2 3
4 5 6
7 8 9

Diagonal elements: 1 5 9 
Sum of diagonal elements: 15

 1 + 5 + 9 = 15
*/
#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter the size of the square matrix: ");
    scanf("%d", &n);
    int matrix[n][n];

    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
            if (i == j) sum += matrix[i][j];
        }
    }

    printf("Diagonal elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", matrix[i][i]);
    }
    printf("\nSum of diagonal elements: %d\n", sum);
    return 0;
}
