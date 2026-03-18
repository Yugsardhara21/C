    #include <stdio.h>

int main() {
    int n, i, max, min, sum = 0;
    float avg;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
        if(i == 0) {
            max = min = arr[i];
        } else {
            if(arr[i] > max) max = arr[i];
            if(arr[i] < min) min = arr[i];
        }
    }

    avg = (float)sum / n;

    printf("Max: %d\n", max);
    printf("Min: %d\n", min);
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", avg);

    return 0;
}
