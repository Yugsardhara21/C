#include <stdio.h>
#include <string.h>

int main() {
    char str[100], reversed[100];
    
    // Input the string
    printf("Enter a string: ");
    scanf("%s", str);
    
    // Copy the original string to another variable for reversing
    strcpy(reversed, str);
    
    // Reverse the copied string
    strrev(reversed);
    
    // Compare the original string with the reversed string
    if (strcmp(str, reversed) == 0) {
        printf("%s is a palindrome.\n", str);
    } else {
        printf("%s is not a palindrome.\n", str);
    }
    
    return 0;
}
