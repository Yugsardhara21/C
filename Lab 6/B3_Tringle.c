    /*3.	Three sides of a triangle are entered through the keyboard, WAP to check whether the triangle is isosceles,
    equilateral, scalene or right angled triangle.*/

    #include <stdio.h>
    #include <math.h>  // For sqrt()

    int main() {
        float side1, side2, side3;

        // Input the lengths of the sides
        printf("Enter the lengths of the three sides of the triangle:\n");
        printf("Side 1: ");
        scanf("%f", &side1);
        printf("Side 2: ");
        scanf("%f", &side2);
        printf("Side 3: ");
        scanf("%f", &side3);

        // Check for triangle validity
        if (side1 + side2 <= side3 || side1 + side3 <= side2 || side2 + side3 <= side1) {
            printf("The lengths entered do not form a triangle.\n");
            return 0;
        }

        // Check for equilateral triangle
        if (side1 == side2 && side2 == side3) {
            printf("The triangle is equilateral.\n");
        }
        // Check for isosceles triangle
        else if (side1 == side2 || side2 == side3 || side1 == side3) {
            printf("The triangle is isosceles.\n");
        }
        // Check for right-angled triangle
        else if (pow(side1, 2) + pow(side2, 2) == pow(side3, 2) || 
                pow(side1, 2) + pow(side3, 2) == pow(side2, 2) || 
                pow(side2, 2) + pow(side3, 2) == pow(side1, 2)) {
            printf("The triangle is right-angled.\n");
        }
        // If it's not any of the above, it's scalene
        else {
            printf("The triangle is scalene.\n");
        }

        return 0;
    }
