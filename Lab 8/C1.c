
//Calculate sum and average of the square of the first 10 integers whose square has last digit 3:

#include <stdio.h>

int main() {
    int count = 0, num = 1, sum = 0;
    while (count < 10) {
        int square = num * num;
        if (square % 10 == 3) {
            sum += square;
            count++;
        }
        num++;
    }
    printf("Sum: %d, Average: %.2f\n", sum, sum / 10.0);
    return 0;
}
