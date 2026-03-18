#include <stdio.h>
float max_of_three(float a, float b, float c) {
    if (a > b && a > c) return a;
    else if (b > c) return b;
    else return c;
}
int main() {
    float a, b, c;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("Max: %.2f\n", max_of_three(a, b, c));
    return 0;
}
