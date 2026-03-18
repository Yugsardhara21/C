#include <stdio.h>
float simple_interest(float principal, float rate, float time) {
    return (principal * rate * time) / 100;
}
int main() {
    float principal, rate, time;
    printf("Enter principal, rate, and time: ");
    scanf("%f %f %f", &principal, &rate, &time);
    printf("Simple Interest: %.2f\n", simple_interest(principal, rate, time));
    return 0;
}
