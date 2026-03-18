#include <stdio.h>

int main() {
    int i, j;
    char c = 'A';     // Initialize c for letters (A, B, C, ...)

    for (i = 1; i <= 5; i++) {
        if (i % 2 != 0) { // Odd rows: Print numbers
            for (j = 1; j <= i; j++) {
                printf("%d ", j);
            }
            //Increase number count for next odd row
        } else { 
            for (j = 1; j <= i; j++) { // Corrected loop condition
                printf("%c ", c);
                c++; 
                 // Increment to the next character
            }
        }

        printf("\n");
    }

    return 0;
}
