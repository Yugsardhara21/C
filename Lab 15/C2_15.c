#include <stdio.h>

int main() {
    int n, i, newValue, pos;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n + 1];
    printf("Enter elements of the sorted array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the new value to insert: ");
    scanf("%d", &newValue);

    for(i = 0; i < n; i++) {
        if(newValue < arr[i]) {
            break;
        }
    }
    printf("i= %d",i);
    printf("pos =%d \n",pos);
    pos = i;

    for(i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = newValue;

    printf("Array after insertion: ");
    for(i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
