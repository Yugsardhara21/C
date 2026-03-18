//1.	Find the second largest number among three user input numbers.
#include <stdio.h>

int main() {
    float num1, num2, num3;

    // Input three numbers
    printf("Enter three numbers:\n");
    scanf("%f %f %f", &num1, &num2, &num3);

    float largest, secondLargest;

    // Determine the largest and second largest numbers
    if (num1 > num2) {
        if (num1 > num3) {
            largest = num1;
            secondLargest = (num2 > num3) ? num2 : num3;
        } else {
            largest = num3;
            secondLargest = num1;
        }
    } else {
        if (num2 > num3) {
            largest = num2;
            secondLargest = (num1 > num3) ? num1 : num3;
        } else {
            largest = num3;
            secondLargest = num2;
        }
    }

    printf("The second largest number is: %.2f\n", secondLargest);

    return 0;
}
