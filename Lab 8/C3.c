//Perform a division operation and find out quotient and remainder without using / and % operators:

#include <stdio.h>

int main() {
    int a, b, quotient = 0, remainder;

    printf("Enter two numbers (smaller first): ");
    scanf("%d %d", &a, &b);

    while (a >= b) {
        a -= b;
        printf("%d \n",a);
        quotient++;
    }
    remainder = a;

    printf("Quotient: %d, Remainder: %d\n", quotient, remainder);
    return 0;
}
