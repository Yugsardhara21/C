//3.	Check whether the entered character is upper case, lower case, digit or any special character
#include <stdio.h>

int main() {
    char c;  // Variable to store the character input

    // Prompt the user to enter a character
    printf("Enter the Character: ");
    scanf("%c", &c);  // Read the character input from the user

    // Check if the character is an uppercase letter
    if (c >= 'A' && c <= 'Z') {
        printf("The character '%c' is an uppercase letter.\n", c);
    }
    // Check if the character is a lowercase letter
    else if (c >= 'a' && c <= 'z') {
        printf("The character '%c' is a lowercase letter.\n", c);
    }
    // Check if the character is a digit
    else if (c >= '0' && c <= '9') {
        printf("The character '%c' is a digit.\n", c);
    }
    // If the character is not an uppercase letter, lowercase letter, or digit, it's a special character
    else {
        printf("The character '%c' is a special character.\n", c);
    }

    return 0;  // Indicate that the program ended successfully
}
