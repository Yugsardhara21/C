#include <stdio.h>

int main() {
    int n, i, j = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter the sorted array:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Remove duplicates in-place
    for (i = 1; i < n; i++) {
        if (nums[j] != nums[i]) {
            j++;               
            nums[j] = nums[i]; 
        }
    }

    int k = j + 1; // `j` is the index of the last unique element, 
    //so `j + 1` is the count

    // Output results
    printf("The number of unique elements is: %d\n", k);
    printf("Array after removing duplicates: ");
    for (i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    return 0;
}
