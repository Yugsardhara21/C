#include <stdio.h>

int main() {
    int i, j, rows = 5; // You can change 'rows' to modify the height of the pattern
    
    for (i = rows; i >= 1; i--) { // Outer loop controls the number of rows
        for (j = 1; j <= i; j++) { // Inner loop prints the asterisks for each row
            printf("*");
        }
        printf("\n"); // Move to the next line after each row
    }
    
    return 0;
}
