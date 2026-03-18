#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];

    // Using strcpy
    printf("Enter string 1: ");
    gets(str1);
    
    strcpy(str2, str1);
    printf("String 2 (copied from string 1): %s\n", str2);

    // Using strlen
    printf("Length of string 1: %lu\n", strlen(str1));

    // Using strcmp
    printf("Enter another string: ");
    gets(str2);
    int result = strcmp(str1, str2);
    if (result == 0)
        printf("Both strings are equal.\n");
    else
        printf("Strings are different.\n");

    // Using strcat
    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    // Using strrev
    printf("Reversed string: %s\n", strrev(str1));

    // Using strlwr and strupr
    printf("String in lowercase: %s\n", strlwr(str1));
    printf("String in uppercase: %s\n", strupr(str1));

    return 0;
}
