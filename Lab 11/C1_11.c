#include <stdio.h>

int main() {
    int num, firstDigit, lastDigit, temp, divisor = 1;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    temp = num;
    lastDigit = temp % 10;
    
    // Find the first digit
    while (temp >= 10) {
        temp /= 10;
        divisor *= 10;
    }
    firstDigit = temp;
    printf("last digit is %d",lastDigit);
     printf("divisor digit is %d", divisor);
      printf("num digit is %d",num);

    
    // Swap the first and last digits
    
    int swappedNum = lastDigit * divisor + (num % divisor - lastDigit) + firstDigit;
    
    printf("Number after swapping first and last digit: %d\n", swappedNum);
    
    return 0;
}
