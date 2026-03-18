//Print sum of series 1 – 2 + 3 – 4 + 5 – 6 + 7 … n.
#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    
    printf("Enter the value of n: ");
    scanf("%d", &n);
    
    while (i <= n) {
        if (i % 2 == 0) {
            sum -= i;  // Subtract even numbers
        } else {
            sum += i;  // Add odd numbers
        }
        i++;
    }
    
    printf("Sum of the series is: %d\n", sum);
    
    return 0;
}
