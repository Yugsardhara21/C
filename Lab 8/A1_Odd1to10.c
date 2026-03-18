
//Print numbers between two given numbers which are divisible by 2:

#include <stdio.h>

int main() {
    int i = 1;

    // Print odd numbers between 1 to 10 using while loop
    while (i <= 10) {
        if (i % 2 != 0) {
            printf("%d ", i);
        }
        i++;
    }
    printf("\n");

    // Print odd numbers from 1 to n
    int n;
    printf("Enter a number n: ");
    scanf("%d", &n);

    i = 1; // Reset i
    while (i <= n) {
        if (i % 2 != 0) {
            printf("%d ", i);
        }
        i++;
    }
    printf("\n");

    // Print odd numbers from 1 to n using do while loop
    i = 1; // Reset i
    do {
        if (i % 2 != 0) {
            printf("%d ", i);
        }
        i++;
    } while (i <= n);
    printf("\n");

    return 0;
}
