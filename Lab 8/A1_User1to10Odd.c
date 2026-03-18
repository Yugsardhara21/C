//Get 10 numbers from user and print count of odd and even numbers:

#include <stdio.h>

int main() {
    int i,n, num, oddCount = 0, evenCount = 0;

    while (i<=n) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &num);
        if (num % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    printf("Count of odd numbers: %d\n", oddCount);
    printf("Count of even numbers: %d\n", evenCount);
    return 0;
}
