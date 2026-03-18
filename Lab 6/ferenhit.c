#include<stdio.h>
void main(){
    int f,c,choice;
    printf("enter num to convet c to f 1");
    printf("enter num to convet f to c 2");
    scanf("%d",&choice);
    if(choice == 1){
        scanf("%d",&f);
    c=((f-32)*5)/9;
    printf("in celcius %d",c);}
    if(choice == 2){
        scanf("%d",&c);
        f=((c*9)/(f-32))/5;
        printf("in ferenhit %d",f);
    }
}