#include <stdio.h>

// Manual implementation of strncmp()
int my_strncmp(char *str1, char *str2, int n) {
    while (n > 0 && *str1 && (*str1 == *str2)) {
        str1++;
        str2++;
        n--;
    }
    if (n == 0) return 0;
    return *(unsigned char *)str1 - *(unsigned char *)str2;
}

// Manual implementation of strncpy()
void my_strncpy(char *dest, char *src, int n) {
    while (n > 0 && *src) {
        *dest = *src;
        src++;
        dest++;
        n--;
    }
    while (n > 0) {
        *dest = '\0';
        dest++;
        n--;
    }
}

// Manual implementation of strncat()
void my_strncat(char *dest, char *src, int n) {
    while (*dest) {
        dest++;
    }
    while (n > 0 && *src) {
        *dest = *src;
        dest++;
        src++;
        n--;
    }
    *dest = '\0';
}

int main() {
    char str1[100], str2[100];
    int n;

    printf("Enter the first string: ");
    gets(str1);
    printf("Enter the second string: ");
    gets(str2);

    printf("Enter the number of characters to compare: ");
    scanf("%d", &n);

    int cmp_result = my_strncmp(str1, str2, n);
    if (cmp_result == 0) {
        printf("The first %d characters of the strings are equal.\n", n);
    } else {
        printf("The first %d characters of the strings are different.\n", n);
    }

    char str_copy[100];
    my_strncpy(str_copy, str1, n);
    printf("First %d characters copied: %s\n", n, str_copy);

    my_strncat(str1, str2, n);
    printf("After concatenating first %d characters: %s\n", n, str1);

    return 0;
}
