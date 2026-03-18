#include <stdio.h>

int main() {
    int n, i, j, sum = 0, termSum;
    
    printf("Enter the value of n: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) { // Loop for each term up to n
        termSum = 0;
        for (j = 1; j <= i; j++) { // Calculate sum of the series 1 + 2 + ... + i
            termSum += j;
        }
        sum += termSum; // Add the term sum to the overall sum
    }
    
    printf("Sum of the series: %d\n", sum);
    
    return 0;
}
