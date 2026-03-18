#include <stdio.h>

int main() {
    int num1, num2, hcf, lcm, temp1, temp2, remainder;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    temp1 = num1;
    temp2 = num2;

    while (temp2 != 0) {
        remainder = temp1 % temp2;
        printf(" reminder : %d",remainder);

        temp1 = temp2;
        printf(" while t1 : %d",temp1);

        temp2 = remainder;
             printf(" while t2 : %d",temp2);

             printf("\n");
    }
    
hcf = temp1;
    lcm = (num1 * num2) / hcf;

    printf("HCF = %d, LCM = %d\n", hcf, lcm);

    return 0;
}
