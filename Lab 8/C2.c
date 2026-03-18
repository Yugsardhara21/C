//Print sum of series 1 + 4 + 9 + 16 + 25 + 36 + … n:
#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Enter a number n: ");
    scanf("%d", &n);

    while (i * i <= n) {
        sum += i * i;
        i++;
    }

    printf("Sum of series is: %d\n", sum);
    return 0;
}
