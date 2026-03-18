#include <stdio.h>

int main() {
    int n, i, count = 0;
    float sum = 0.0, avg;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    float arr[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    avg = sum / n;
    printf("Average: %.2f\n", avg);

    printf("Number of elements higher than the average are: \n");
    for(i = 0; i < n; i++) {
        if(arr[i] > avg) {
            printf("%.2f ",arr[i]);
            count++;
            
        }
    }

    printf("\n Total Number of elements higher than the average: %d\n", count);

    return 0;
}
