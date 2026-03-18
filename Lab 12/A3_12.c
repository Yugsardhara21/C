#include <stdio.h>

int main() {
    int i, j;
    
    for (i = 5; i >= 1; i--) { // Loop for each row starting from 5 and ending at 2
        for (j = 5; j >= i; j--) { // Loop for printing numbers in each row
            printf("%d", j);
        }
        printf("\n"); // Move to the next line
    }
    
    return 0;
}
