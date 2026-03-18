
//3.	Perform Addition, Subtraction, Multiplication and Division of 2 numbers as per user’s choice using switch.

#include <stdio.h>

int main() {
    int choice;
    float num1, num2;

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    printf("Choose operation (1-Add, 2-Subtract, 3-Multiply, 4-Divide): ");
    scanf("%d", &choice);

    switch(choice) {
        case 1: printf("Result: %.2f\n", num1 + num2); break;
        case 2: printf("Result: %.2f\n", num1 - num2); break;
        case 3: printf("Result: %.2f\n", num1 * num2); break;
        case 4: 
            if (num2 != 0)
                printf("Result: %.2f\n", num1 / num2);
            else
                printf("Division by zero error!\n");
            break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
