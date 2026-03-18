#include <stdio.h>

int main() {
    int i, j;
    
    for (i = 1; i <= 5; i++) { // Loop for each row
        for (j = 1; j <= i; j++) { // Loop to print the same number 'i' times
            printf("%d", i);
        }
        printf("\n"); // Move to the next line
    }
    
    return 0;
}
