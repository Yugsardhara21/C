
//Print 1 to 10 then modify to print 1 to n using while and do while loop:

#include <stdio.h>

int main() {
    int i = 1;

    // Print 1 to 10 using while loop
    while (i <= 10) {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    // Print 1 to n
    int n;
    printf("Enter a number n: ");
    scanf("%d", &n);
    
    i = 1; // Reset i
    while (i <= n) {
        printf("%d ", i);
        i++;


    }
    printf("\n");

    // Print 1 to n using do while loop
    i = 16; // Reset i
    do {
        printf("%d ", i);
        i++;
    } while (i <= n);15
    printf("\n");

    return 0;
}
