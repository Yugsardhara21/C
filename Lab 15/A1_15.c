#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n], b[n];
    printf("Enter elements of the array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Copy elements from a to b
    for(i = 0; i < n; i++) {
        b[i] = a[i];
    }

    printf("Elements copied to the second array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");

    return 0;
}
