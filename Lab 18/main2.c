#include <stdio.h>
#include "mylib.h"

int main() {
    char str1[100], str2[100];
    int choice;

    do {
        printf("\nMenu:\n");
        printf("1. String Length\n");
        printf("2. String Copy\n");
        printf("3. String Compare\n");
        printf("4. String Concatenate\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // Consume newline after number input

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                gets(str1);
                printf("Length: %d\n", my_strlen(str1));
                break;

            case 2:
                printf("Enter a string to copy: ");
                gets(str1);
                my_strcpy(str2, str1);
                printf("Copied string: %s\n", str2);
                break;

            case 3:
                printf("Enter first string: ");
                gets(str1);
                printf("Enter second string: ");
                gets(str2);
                int result = my_strcmp(str1, str2);
                if (result == 0) {
                    printf("Strings are equal.\n");
                } else if (result < 0) {
                    printf("First string is less than second.\n");
                } else {
                    printf("First string is greater than second.\n");
                }
                break;

            case 4:
                printf("Enter first string: ");
                gets(str1);
                printf("Enter string to concatenate: ");
                gets(str2);
                my_strcat(str1, str2);
                printf("Concatenated string: %s\n", str1);
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 5);

    return 0;
}
// gcc main.c mylib.c -o mystringprogram
// ./mystringprogram