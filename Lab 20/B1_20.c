#include <stdio.h>

void string_copy(char *src, char *dest) {
    while (*src) {
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
}

int main() {
    char src[100], dest[100];
    printf("Enter a string: ");
    gets(src);

    string_copy(src, dest);
    printf("Copied string: %s\n", dest);

    return 0;
}
