#include <stdio.h>

int main() {
    int n, i, j, count = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n], unique[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Removing duplicates and counting unique elements
    for(i = 0; i < n; i++) {
        int isDuplicate = 0;
        
        for(j = 0; j < count; j++) {
            if(arr[i] == unique[j]) {
                isDuplicate = 1; // Mark as duplicate
                
            }
        }
        // If not a duplicate, add to unique array
        if(!isDuplicate) {
            unique[count] = arr[i];
            count++; // Increment count of unique elements
        }
    }

    // Output results
    printf("Total unique elements: %d\n", count);
    printf("Total Duplicate elements: %d", n- count);
    printf("Unique elements: ");
    for(i = 0; i < count; i++) {
        printf("%d ", unique[i]); // Print unique elements
    }
    printf("\n");

    return 0;
}
