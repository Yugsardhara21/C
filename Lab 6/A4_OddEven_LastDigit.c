//4.	Input an integer number and check the last digit of number is even or odd.
#include <stdio.h>

int main() {
    int num, lastDigit;  // Declare variables for the input number and the last digit

    // Prompt the user to enter an integer number
    printf("Enter an integer number: ");
    scanf("%d", &num);  // Read the input number

    // Calculate the last digit of the number
    lastDigit = num % 10;

    // Check if the last digit is even or odd
    if (lastDigit % 2 == 0) {
        // If the last digit is even
        printf("The last digit %d of the given integer number %d is an Even Number.\n", lastDigit, num);
    } else {
        // If the last digit is odd
        printf("The last digit %d of the given integer number %d is an Odd Number.\n", lastDigit, num);   
    }

    return 0;  // Indicate that the program ended successfully
}
