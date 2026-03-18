// main.c
#include <stdio.h>
#include "mymathlib.h"

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check if the number is prime
    if (is_prime(num)) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    // Check if the number is an Armstrong number
    if (is_armstrong(num)) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    // Check if the number is a perfect number
    if (is_perfect(num)) {
        printf("%d is a perfect number.\n", num);
    } else {
        printf("%d is not a perfect number.\n", num);
    }

    return 0;
}
//gcc main.c mymathlib.c -o myprogram -lm
