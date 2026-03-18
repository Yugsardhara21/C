#include <stdio.h>
int main() {
    int matrix[3][3], positive = 0, negative = 0, zeros = 0;

    printf("Enter elements of the 3x3 matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j] > 0)
                positive++;
            else if (matrix[i][j] < 0)
                negative++;
            else
                zeros++;
        }
    }

    printf("Positive: %d, Negative: %d, Zeros: %d\n", positive, negative, zeros);
    return 0;
}
