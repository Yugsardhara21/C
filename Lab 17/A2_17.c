#include <stdio.h>

int main() {
    int i = 5;
    float f = 5.5;
    double d = 10.123;
    char c = 'A';

    int *intPtr = &i;
    float *floatPtr = &f;
    double *doublePtr = &d;
    char *charPtr = &c;

    printf("Integer value: %d, Address: %p\n", *intPtr, intPtr);
    printf("Float value: %.2f, Address: %p\n", *floatPtr, floatPtr);
    printf("Double value: %.3lf, Address: %p\n", *doublePtr, doublePtr);
    printf("Char value: %c, Address: %p\n", *charPtr, charPtr);

    return 0;
}
