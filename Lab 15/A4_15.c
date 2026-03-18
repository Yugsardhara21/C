#include <stdio.h>

int main() {
    int n, i, search, found = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter elements of the aay:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++) {
        if(a[i] == search) {
            found = 1;
            printf("Element %d found at index %d.\n", search, i);
            break;
        }
         
    } 
    if(found==0)
    {
        printf("Element %d not found.\n", search);
    }



   
    return 0;
}
