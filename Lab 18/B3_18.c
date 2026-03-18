#include <stdio.h>


void print_primes(int start, int end) {
    for (int i = start; i <= end; i++) {
        if (i < 2) continue;  
        int isPrime = 1;  // Assume the number is prime
        for (int j = 2; j * j <= i; j++) {  // Check divisibility from 2 to sqrt(i)
            if (i % j == 0) {
                isPrime = 0; 
                break;
            }
        }
        if (isPrime) {
            printf("%d ", i);  // Print the prime number
        }
    }
    printf("\n");
}

int main() {
    int start, end;
    printf("Enter the range (start end): ");
    scanf("%d %d", &start, &end);
    
    print_primes(start, end);  // Print primes in the range
    
    return 0;
}
