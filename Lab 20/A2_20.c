#include <stdio.h>

void removeSpacesAndSpecialChars(char str[]) {
    int i = 0, j = 0;
    char *ptr=str;
    while (str[i] != '\0') {
        // Check if the character is alphanumeric
        if (*(ptr+i) >= 'a' && str[i] <= 'z') || 
            (str[i] >= 'A' && str[i] <= 'Z') || 
            (str[i] >= '0' && str[i] <= '9')) {
            str[j] = str[i]; // Copy the valid character to the front
            j++;
        }
        i++;
    }
    str[j] = '\0'; // Null-terminate the string
}

int main() {
    char str[100];

    printf("Enter a string: ");
    gets(str);  // Using gets (not recommended, unsafe)

    removeSpacesAndSpecialChars(str);

    printf("Cleaned string: %s\n", str);

    return 0;
}
