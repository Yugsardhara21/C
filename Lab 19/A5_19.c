#include <stdio.h>

void replace_char(char str[], char old_char, char new_char) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == old_char) {
            str[i] = new_char;
        }
    }
    printf("Updated string: %s\n", str);
}

int main() {
    char str[100];
    char old_char, new_char;
    printf("Enter a string: ");
    gets(str);
    printf("Enter character to replace: ");
    scanf("%c", &old_char);
    getchar(); // To consume newline
    printf("Enter new character: ");
    scanf("%c", &new_char);

    replace_char(str, old_char, new_char);
    return 0;
}
