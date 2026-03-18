#include<stdio.h>
void main()
{
    int n=0,count=0,avg=0,sum=0;
    char ch='y';

    while(1)
    {
        printf("enter the number"); 
        scanf("%d",&n);

        sum+=n;
        count++;

        printf("do you want to continue \n");
        scanf(" %c",&ch);

        if(ch=='n'|| ch=='N')
        {
            break;
        }
        
    }
    avg= sum/count;
    printf("Sum=%d",sum);
     printf("Avg=%d",avg);

}