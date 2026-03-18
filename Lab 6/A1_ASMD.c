//1.	Perform Addition, Subtraction, Multiplication and Division of 2 numbers as per user’s choice.
#include <stdio.h>

int main() {
    int choice;  // Variable to store user's choice of operation
    float num1, num2, result;  // Variables to store the two numbers and the result

    // Display the menu of operations
    printf("Enter your choice \n");
    printf("1: Addition \n");
    printf("2: Subtraction \n");
    printf("3: Multiplication \n");
    printf("4: Division \n");
   
    // Get the user's choice
    scanf("%d", &choice);
    
    // Input the first number
    printf("Enter the first number: ");
    scanf("%f", &num1);
    
    // Input the second number
    printf("Enter the second number: ");
    scanf("%f", &num2);

    // Perform the operation based on user's choice
    if (choice == 1) {
        result = num1 + num2;  // Addition
        printf("Addition: %.2f + %.2f = %.2f\n", num1, num2, result);
    } else if (choice == 2) {
        result = num1 - num2;  // Subtraction
        printf("Subtraction: %.2f - %.2f = %.2f\n", num1, num2, result);
    } else if (choice == 3) {
        result = num1 * num2;  // Multiplication
        printf("Multiplication: %.2f * %.2f = %.2f\n", num1, num2, result);
    } else if (choice == 4) {
        // Check for division by zero
        if (num2 != 0) {
            result = num1 / num2;  // Division
            printf("Division: %.2f / %.2f = %.2f\n", num1, num2, result);
        } else {
            printf("Error: Division by zero is not allowed.\n");
        }
    } else {
        // Handle invalid choices
        printf("Invalid choice! Please select a valid choice.\n");
    }

    return 0;  // Indicate that the program ended successfully
}
