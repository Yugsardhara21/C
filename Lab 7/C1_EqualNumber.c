// 1.	Check for equality of two numbers without using arithmetic or comparison operator.
#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Numbers are %s\n", (a ^ b) ? "not equal" : "equal");
    return 0;
}
