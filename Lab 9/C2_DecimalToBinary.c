// Convert decimal number to binary.
#include <stdio.h>

int main() {
    int num, binary = 0, place = 1, remainder;
    
    printf("Enter a decimal number: ");
    scanf("%d", &num);
    
    if (num == 0) {
        printf("Binary: 0\n");
        return 0;
    }
    
    while (num > 0) {
        remainder = num % 2;         // Get the remainder (0 or 1)
        binary = binary + remainder * place;  // Form the binary number
        num /= 2;                    // Divide the number by 2
        place *= 10;                 // Move to the next place value in binary
    }
    
    printf("Binary: %d\n", binary);
    
    return 0;
}
