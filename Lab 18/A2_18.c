#include <stdio.h>

void max_min(int a, int b) {
    int maxVal, minVal;
    if (a > b) {
        maxVal = a;
        minVal = b;
    } else {
        maxVal = b;
        minVal = a;
    }
    printf("Max: %d, Min: %d\n", maxVal, minVal);
}

int main() {
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    max_min(num1, num2);  // The output is now directly printed in max_min function.
    return 0;
}
