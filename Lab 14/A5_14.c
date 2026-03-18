#include <stdio.h>

int main() {
    int i, count = 0;
    float height[5], weight[5];

    printf("Enter height and weight of 5 persons:\n");
    for(i = 0; i < 5; i++) {
        printf("Person %d - Height (cm): ", i + 1);
        scanf("%f", &height[i]);
        printf("Person %d - Weight (kg): ", i + 1);
        scanf("%f", &weight[i]);

        if(height[i] > 170 && weight[i] < 50) {
            count++;
        }
    }

    printf("Number of persons with height > 170 cm and weight < 50 kg: %d\n", count);

    return 0;
}
