#include <stdio.h>

int main() {
    int base, power, result = 1;
    
    printf("Enter base and power: ");
    scanf("%d %d", &base, &power);
    
    for (int i = 0; i < power; i++) {
        int temp = 0;
        for (int j = 0; j < result; j++) {
            temp += base;  // adding the base to itself 'result' times
        }
        result = temp;
    }
    
    printf("%d raised to the power of %d is %d\n", base, power, result);
    return 0;
}
