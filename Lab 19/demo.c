#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of characters: ");
    scanf("%d", &n);
    char arr[n + 1];  // +1 to accommodate the null terminator for strings

    printf("Enter %d characters:\n", n);
    scanf("%s", arr);  // Reads characters as a string

    char *ptr = arr;  // Pointer to the first character of the array
    printf("Characters in the array are:\n");
    for (int i = 0; i < n; i++) {
        printf("%c ", *(ptr + i));
    }
    printf("\n");
    return 0;
}
