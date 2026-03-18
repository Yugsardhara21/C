#include <stdio.h>

int main() {
    int n, i, j, num;
    
    printf("Enter the number of rows for Pascal's Triangle: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) { 
        // Print spaces for proper alignment
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        num = 1; // 
        for (j = 1; j <= i; j++) { 
            printf("%d ", num);
            num = num * (i - j) / j; 
        }
        printf("\n"); // Move to the next line
    }
    
    return 0;
}
