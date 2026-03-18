#include <stdio.h>

int main() {
    int n, i, positive = 0, negative = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] > 0) {
            positive++;
        } else if(a[i] < 0) {
            negative++;
        }
    }

    printf("Positive numbers: %d\n", positive);
    printf("Negative numbers: %d\n", negative);

    return 0;
}
