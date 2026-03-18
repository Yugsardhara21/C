#include <stdio.h>

int reverse(int n, int rev) {
    if (n == 0) {
        return rev;
    } else {
        rev = rev * 10 + n % 10;
        return reverse(n / 10, rev);
    }
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int rev = reverse(num, 0);
    printf("Reversed number: %d\n", rev);
    return 0;
}
