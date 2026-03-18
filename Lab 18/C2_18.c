#include <stdio.h>

void convert_to_words(int n);

const char *units[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};
const char *teens[] = {"Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
const char *tens[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
const char *thousands[] = {"", "Thousand"};

void print_hundreds(int n) {
    if (n > 99) {
        printf("%s Hundred ", units[n / 100]);
        n %= 100;
    }
    if (n >= 10 && n < 20) {
        printf("%s ", teens[n - 10]);
    } else {
        if (n >= 20) {
            printf("%s ", tens[n / 10]);
            n %= 10;
        }
        if (n > 0) {
            printf("%s ", units[n]);
        }
    }
}

void convert_to_words(int n) {
    if (n == 0) {
        printf("Zero");
        return;
    }

    if (n / 1000 > 0) {
        printf("%s Thousand ", units[n / 1000]);
        n %= 1000;
    }

    print_hundreds(n);
}

int main() {
    int amount;
    printf("Enter an amount (0 - 9999): ");
    scanf("%d", &amount);

    if (amount < 0 || amount > 9999) {
        printf("Amount out of range.\n");
        return 1;
    }

    printf("Amount in words: ");
    convert_to_words(amount);
    printf("\n");

    return 0;
}
