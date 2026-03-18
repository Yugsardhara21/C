#include <stdio.h>


void convert_to_uppercase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = toupper(str[i]);
    }
    printf("Uppercase string: %s\n", str);
}

int main() {
    char str[100];
    printf("Enter a string: ");
    gets(str);

    convert_to_uppercase(str);
    return 0;
}
