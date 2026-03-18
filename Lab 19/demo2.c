#include <stdio.h>

// Function to process and print characters in an array
void printcharacters(char arr[], int n) {
    printf("Characters in the array are:\n");
    char *ptr = arr;  // Pointer to the array
    for (int i = 0; i < n; i++) {
        printf("%c ", *(ptr + i));  // Access and print each character
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter the number of characters: ");
    scanf("%d", &n);
    char arr[n + 1];  // +1 to accommodate the null terminator for strings

    printf("Enter %d characters:\n", n);
    scanf("%s", &arr);  // Reads characters as a string

    // Call the function to process and print characters
    printcharacters(arr, n);

    return 0;
}
