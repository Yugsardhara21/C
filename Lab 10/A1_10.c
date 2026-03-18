#include<stdio.h>
void main()
{
    int n,lastdigit=0,firstdigit=0,sum=0;
    printf("enter the n:");
    scanf("%d",&n);

    lastdigit=n%10;
    printf("last digit =%d \n",lastdigit);

    while(n>=10)
    {
        n=n/10;
        printf("first digit=%d \n",n);
    }

    sum=lastdigit+n;
    printf("%d",sum);

}
