#include <stdio.h>

int main() {
    int num,reverse=0,digit=0;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Digits of the number: ");
    while (num > 0) {
        digit= num%10;
        reverse= reverse*10+digit;
        num = num / 10;
    }
    printf("%d \n", reverse);
    while (reverse>0)
    {
        printf("%d , " ,reverse%10);
        reverse/=10;
    }
    printf("\n");

    return 0;
}
