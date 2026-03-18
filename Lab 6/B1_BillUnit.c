/* 1.	Input electricity unit charge and calculate the total electricity bill according to the given condition:
-	For first 50 units Rs. 0.50/unit
-	For next 100 units Rs. 0.75/unit
-	For next 100 units Rs. 1.20/unit
-	For unit above 250 Rs. 1.50/unit
-	An additional surcharge of 20% is added to the bill.

*/
#include <stdio.h>

int main() {
    float units, bill = 0.0, totalBill;

    // Input electricity unit charge
    printf("Enter the total units of electricity consumed: ");
    scanf("%f", &units);  // Read the total units of electricity consumed

    // Calculate the bill based on the units consumed
    if (units <= 50) {
        // For first 50 units
        bill = units * 0.50;  // Charge is Rs. 0.50 per unit
    } else if (units <= 150) {
        // For next 100 units (51 to 150)
        bill = (50 * 0.50) + ((units - 50) * 0.75);  // Charge for first 50 units + charge for remaining units
    } else if (units <= 250) {
        // For next 100 units (151 to 250)
        bill = (50 * 0.50) + (100 * 0.75) + ((units - 150) * 1.20);  // Charges for first 150 units + remaining units
    } else {
        // For units above 250
        bill = (50 * 0.50) + (100 * 0.75) + (100 * 1.20) + ((units - 250) * 1.50);  // Charges for all previous units + remaining units
    }

    // Adding surcharge of 20%
    totalBill = bill + (0.20 * bill);  // Total bill with surcharge

    // Print the total bill
    printf("Total Electricity Bill: Rs. %.2f\n", totalBill);  // Output the total bill amount

    return 0;  // Indicate that the program ended successfully
}
