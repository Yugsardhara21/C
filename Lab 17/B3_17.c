#include <stdio.h>

int main() {
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int sum[2][2];

    // Using pointer arrays to add matrices
    int *pa = (int *)a;
    int *pb = (int *)b;
 
    printf("Sum of matrices:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j]=*(pa+i+j)+*(pb+i+j);
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }

    
    
    return 0;
}
