#include <stdio.h>

int main() {
    char str[] = "Hello, World!";
    int len = 0;
    char *ptr = str;

    // Calculate length using pointer
    while (*ptr != '\0') {
        len++;
        ptr++;
    }

    printf("Length of string: %d\n", len);
    return 0;
}
