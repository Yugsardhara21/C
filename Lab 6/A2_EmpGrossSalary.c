/* 2.	Enter basic salary of an employee and calculate Gross salary according to given conditions:
-	Basic Salary >= 10000 : HRA = 20% of basic, DA = 80% of basic
-	Basic Salary >= 20000 : HRA = 25% of basic, DA = 90% of basic
-	Basic Salary >= 30000 : HRA = 30% of basic, DA = 95% of basic
*/
#include <stdio.h>

int main() {
    // Declare variables for basic salary, HRA, DA, and gross salary
    float empBasicSalary = 0, hra = 0, da = 0, grossSalary = 0;

    // Prompt the user to enter the basic salary of the employee
    printf("Enter the basic salary of employee: ");
    scanf("%f", &empBasicSalary);  // Read the basic salary input

    // Calculate HRA and DA based on the basic salary
    if (empBasicSalary >= 30000) {
        // For basic salary >= 30,000
        hra = 0.30 * empBasicSalary;  // 30% of basic salary as HRA
        da = 0.95 * empBasicSalary;   // 95% of basic salary as DA
    } 
    else if (empBasicSalary >= 20000) {
        // For basic salary >= 20,000
        hra = 0.25 * empBasicSalary;  // 25% of basic salary as HRA
        da = 0.80 * empBasicSalary;   // 80% of basic salary as DA
    } 
    else if (empBasicSalary >= 10000) {
        // For basic salary >= 10,000
        hra = 0.20 * empBasicSalary;  // 20% of basic salary as HRA
        da = 0.80 * empBasicSalary;   // 80% of basic salary as DA
    } 
    else {
        // For basic salary < 10,000
        hra = 0;  // No HRA
        da = 0;   // No DA
    }

    // Calculate gross salary by summing basic salary, HRA, and DA
    grossSalary = empBasicSalary + hra + da;

    // Output the calculated values
    printf("Basic Salary: %.2f \n", empBasicSalary);
    printf("HRA: %.2f \n", hra);
    printf("DA: %.2f \n", da);
    printf("Gross Salary: %.2f\n", grossSalary);

    return 0;  // Indicate that the program ended successfully
}
