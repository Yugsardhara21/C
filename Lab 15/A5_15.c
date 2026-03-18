#include <stdio.h>
#include <string.h>

int main() {
    char str[100],length=0;
    printf("Enter a string: ");
    scanf("%s", str);

    printf("String: %s\n", str);
    printf("Length of string: %ld\n", strlen(str));

    for (int i = 0; str[i] != '\0'; i++) {
        length++; // Increment the length for each character until null terminator
    }

    // Print the string
    printf("String: %s", str);
    // Print the length of the string
    printf("Length of string: %d\n", length);

    printf("Characters in the string:\n");
    for (int i = 0; i < length; i++) {
        printf("Character at index %d: %c\n", i, str[i]);
    }
    return 0;
}
