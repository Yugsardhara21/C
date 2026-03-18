#include <stdio.h>

int main() {
    int n, i, j, temp;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Sorting the array in ascending order using bubble sort
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            printf("  Comparing arr[%d] = %d and arr[%d] = %d\n", i, arr[i], j, arr[j]); // Print current comparison
            if(arr[i] > arr[j]) {
                // Swap arr[i] and arr[j]
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;

                // Print swap details
                printf("  Swap values: temp = %d, arr[%d] = %d, arr[%d] = %d\n", temp, i, arr[i], j, arr[j]);
            }
           
            printf("  Array state: ");
            for (int k = 0; k < n; k++) {
                printf("%d ", arr[k]);
            }
            printf("\n"); // New line for better readability
        }
        printf("--------\n"); // Separator for outer loop iterations
    }

    printf("Sorted array in ascending order:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n"); // Print a new line after the sorted array

    return 0;
}
