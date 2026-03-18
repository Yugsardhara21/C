//Calculate 𝑥𝑦 without using power function. 
#include <stdio.h>

int main() {
    int base, power, result = 1, i = 1;
    
    printf("Enter base and power: ");
    scanf("%d %d", &base, &power);
    
    while (i <= power) {
        result *= base;
        i++;
    }
    
    printf("%d^%d = %d\n", base, power, result);
    
    return 0;
}
