#include <stdio.h>

int main() {
    int n, i, temp;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements of the array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n / 2; i++) {
        temp = arr[i];`
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }

    printf("Array after swapping: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
