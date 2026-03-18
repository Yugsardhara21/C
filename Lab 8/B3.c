//Print first 50 numbers in the series 1, 4, 7, 10…:

#include <stdio.h>

int main() {
    int count = 1, i = 1;
    while (count <= 50) {
        printf("%d ", i);
        i += 3;
        count++;
    }
    printf("\n");
    return 0;
}
