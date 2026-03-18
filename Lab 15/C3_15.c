#include <stdio.h>

int main() {
    int n, i, val, k = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements of the array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to remove: ");
    scanf("%d", &val);

    for(i = 0; i < n; i++) {
        if(arr[i] != val) {
            arr[k++] = arr[i];
        }
    }

    printf("Number of elements not equal to %d: %d\n", val, k);
    printf("Modified array: ");
    for(i = 0; i < k; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
