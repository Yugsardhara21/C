// Perform multiplication without using * operator:

#include <stdio.h>

int main() {
    int a, b, result = 0, i=0;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    while (i < b) {
        result += a; // Adding 'a', 'b' times
        i++;
    }

    printf("Result of multiplication: %d\n", result);
    return 0;
}
