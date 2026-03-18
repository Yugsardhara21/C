/* Convert given number in words. 
(i.e. n=3456 output: Three Four Five Six) */

#include <stdio.h>

int main() {
    int num, reverse = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);
    
    // Reverse the number to preserve the order of digits
    while (num != 0) {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num /= 10;
    }
    
    // Convert each digit of the reversed number to words
    while (reverse != 0) {
        digit = reverse % 10;
        
        switch (digit) {
            case 0: printf("Zero "); break;
            case 1: printf("One "); break;
            case 2: printf("Two "); break;
            case 3: printf("Three "); break;
            case 4: printf("Four "); break;
            case 5: printf("Five "); break;
            case 6: printf("Six "); break;
            case 7: printf("Seven "); break;
            case 8: printf("Eight "); break;
            case 9: printf("Nine "); break;
        }
        
        reverse /= 10;
    }
    
    printf("\n");
    return 0;
}
