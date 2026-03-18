#include <stdio.h>

int main() {
    int n, i, j = 0;
    printf("Enter the size of the sequence: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the sequence (in sorted order):\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Missing numbers are: ");
    for(i = 1; i <= arr[n-1]; i++) {
        if(arr[j] == i) {
            j++;
        } else {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
