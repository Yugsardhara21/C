//5.	Check whether number is even number or odd number using conditional operator.
#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("%d is %s\n", num, (num % 2 == 0) ? "even" : "odd");
    return 0;
}
