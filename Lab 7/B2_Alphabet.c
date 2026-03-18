// 2.	Check whether character is an alphabet or not using conditional operator.
#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("%c is %s\n", ch, ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) ? "an alphabet" : "not an alphabet");
    return 0;
}
