#include<stdio.h>
void main(){
    int r1,r2,c1,c2;

    printf("enter the rows and columns for mat1 => ");
    scanf("%d %d",&r1,&c1);

    printf("enter the rows and columns for mat2 => ");
    scanf("%d %d",&r2,&c2);

    if(c1==r2){

        int mat1[r1][c1],mat2[r2][c2],mat3[r1][c2],i,j,k;

        for(i=0;i<r1;i++){
            for(j=0;j<c1;j++){
                printf("\nelement (%d,%d) => ",i+1,j+1);
                scanf("%d",&mat1[i][j]);
            }
        }

        for(i=0;i<r2;i++){
            for(j=0;j<c2;j++){
                printf("\nelement (%d,%d) => ",i+1,j+1);
                scanf("%d",&mat2[i][j]);
            }
        }
        
       for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){
                mat3[i][j]=0;
                for(k=0;k<c1;k++){
                    mat3[i][j]=mat1[i][k]*mat2[k][j];
                }
            }
       }

        printf("The multiplication matrix is :- \n");
       for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){
                printf("%d  ",mat3[i][j]);
            }
            printf("\n");
       }
    }
    else{
        printf("This multilication is not posible bcs r2 is not equal to c1.");
    }
}