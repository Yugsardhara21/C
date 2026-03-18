#include <stdio.h>
#include <string.h>

void find_char(char str[], char c) {
    char *ptr = strchr(str, c);
    if (ptr != NULL) {
        printf("Character '%c' found at position: %ld\n", c, ptr - str + 1);
    } else {
        printf("Character '%c' not found.\n", c);
    }
}

int main() {
    char str[100];
    char c;
    printf("Enter a string: ");
    gets(str);
    printf("Enter a character to find: ");
    scanf("%c", &c);

    find_char(str, c);
    return 0;
}
