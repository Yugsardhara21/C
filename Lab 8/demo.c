#include<stdio.h>
#include<math.h>
void main()
{
    int i=1,n=0,sum=0;
    scanf("%d",&n);

    while(i<=n)
    {
        int square=i*i;
        printf("%d \t",square);
        sum+=square;
        i++;
    }
    printf("%d \n",sum);
}