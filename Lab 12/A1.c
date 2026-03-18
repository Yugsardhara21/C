#include <stdio.h>

int main() {
    int i, j;
    
    for (i = 1; i <= 5; i++) { // Loop for each row
        for (j = 1; j <= i; j++) { // Loop for printing '*' in each row
            printf("*");
        }
        printf("\n"); // Move to the next line
    }
    
    return 0;
}
