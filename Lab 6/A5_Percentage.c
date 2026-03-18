/*5.	Read marks of five subjects. Calculate percentage and print class accordingly. Fail below 35, Pass Class between 36 to 45, 
Second Class between 46 to 60, First Class between 61 to
70, Distinction if more than 70.
*/

#include <stdio.h>

int main() {
    // Declare variables for marks, total, and percentage
    float mark1, mark2, mark3, mark4, mark5, total, percentage;

    // Prompt the user to enter marks for 5 subjects
    printf("Enter marks for 5 subjects:\n");
    
    // Input marks for each subject
    printf("Subject 1: ");
    scanf("%f", &mark1);
    
    printf("Subject 2: ");
    scanf("%f", &mark2);
    
    printf("Subject 3: ");
    scanf("%f", &mark3);
    
    printf("Subject 4: ");
    scanf("%f", &mark4);
    
    printf("Subject 5: ");
    scanf("%f", &mark5);

    // Calculate total marks and percentage
    total = mark1 + mark2 + mark3 + mark4 + mark5;  // Sum of all marks
    percentage = (total / 5);  // Calculate percentage (out of 100)

    // Output total marks and percentage
    printf("Total Marks: %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    // Determine the grade based on percentage
    if (percentage < 35) {
        printf("Grade: Fail\n");
    } else if (percentage >= 36 && percentage <= 45) {
        printf("Class: Pass Class\n");
    } else if (percentage >= 46 && percentage <= 60) {
        printf("Class: Second Class\n");
    } else if (percentage >= 61 && percentage <= 70) {
        printf("Class: First Class\n");
    } else {
        printf("Class: Distinction\n");
    }

    return 0;  // Indicate that the program ended successfully
}
