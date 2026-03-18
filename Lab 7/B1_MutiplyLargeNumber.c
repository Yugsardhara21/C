// 1.	Read 3 numbers, multiply largest number from first two numbers to third one using conditional.

#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    int largest = (a > b) ? a : b;
    int result = largest * c;
    printf("Result of multiplying largest of first two with third: %d\n", result);
    return 0;
}
