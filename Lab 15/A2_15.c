#include <stdio.h>

int main() {
    int n, i, count = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter elements of the aay:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] < 0) {
            count++;
        }
    }

    printf("Total number of negative elements: %d\n", count);

    return 0;
}
