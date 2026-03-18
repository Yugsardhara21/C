// Print all uppercase and lowercase alphabets.
#include <stdio.h>

int main() {
    char ch = 'A';  // Start with uppercase
    
    printf("Uppercase Alphabets:\n");
    while (ch <= 'Z') {
        printf("%c ", ch);
        ch++;
    }
    
    ch = 'a';  // Start with lowercase
    printf("\n\nLowercase Alphabets:\n");
    while (ch <= 'z') {
        printf("%c ", ch);
        ch++;
    }
    
    printf("\n");
    return 0;
}
