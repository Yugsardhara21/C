#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    float sum = 0.0, geometricMean = 1.0, harmonicSum = 0.0, avg;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    float arr[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
        geometricMean *= arr[i];
        harmonicSum += 1 / arr[i];
    }

    avg = sum / n;
    geometricMean = pow(geometricMean, 1.0/n);
    float harmonicMean = n / harmonicSum;

    printf("Average: %.2f\n", avg);
    printf("Geometric Mean: %.2f\n", geometricMean);
    printf("Harmonic Mean: %.2f\n", harmonicMean);

    return 0;
}
