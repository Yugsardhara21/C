#include <stdio.h>

// Manual implementation of strlen()
int my_strlen(char *str) {
    int length = 0;
    while (*str) {
        length++;
        str++;
    }
    return length;
}

// Manual implementation of strcpy()
void my_strcpy(char *dest, char *src) {
    while (*src) {
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
}

// Manual implementation of strcmp()
int my_strcmp(char *str1, char *str2) {
    while (*str1 && (*str1 == *str2)) {
        str1++;
        str2++;
    }
    return *(unsigned char *)str1 - *(unsigned char *)str2;
}

int main() {
    char str1[100], str2[100];
    printf("Enter the first string: ");
    gets(str1);
    printf("Enter the second string: ");
    gets(str2);

    printf("Length of string 1: %d\n", my_strlen(str1));
    
    char str_copy[100];
    my_strcpy(str_copy, str1);
    printf("Copied string: %s\n", str_copy);

    int cmp_result = my_strcmp(str1, str2);
    if (cmp_result == 0) {
        printf("The strings are equal.\n");
    } else if (cmp_result < 0) {
        printf("String 1 is lexicographically smaller.\n");
    } else {
        printf("String 1 is lexicographically greater.\n");
    }

    return 0;
}
