#include <stdio.h>

int main() {
    int num, digit, temp, count;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    printf("Digit Frequency:\n");
    
    // Iterate through each digit (0 to 9)
    for (int i = 0; i <= 9; i++) {
        temp = num;
        count = 0;
        
        // Count occurrences of the digit 'i'
        while (temp != 0) {
            digit = temp % 10;
            if (digit == i) {
                count++;
            }
            temp /= 10;
        }
        
        // Print only if the digit is found
        if (count > 0) {
            printf("%d: %d\n", i, count);
        }
    }
    
    return 0;
}

