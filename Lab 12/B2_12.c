#include <stdio.h>

int main() {
    int i, j, n;
    double e = 1.0, factorial;
    
    printf("Enter the number of terms to estimate e: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) { // Loop for each term
        factorial = 1.0;
        for (j = 1; j <= i; j++) { // Calculate i!
            factorial *= j;
        }
        e += 1.0 / factorial; // Add the term 1/i! to the sum
    }
    
    printf("Estimated value of e: %.6lf\n", e);
    
    return 0;
}
