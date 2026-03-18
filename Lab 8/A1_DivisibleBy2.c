//Print odd numbers between 1 to 10 and modify to print 1 to n using while and do while loop

#include <stdio.h>

int main() {
    int start, end;
    printf("Enter two numbers (start and end): ");
    scanf("%d %d", &start, &end);

    while (start <= end) {
        if (start % 2 == 0) {
            printf("%d ", start);
        }
        start++;
    }
    printf("\n");
    return 0;
}
