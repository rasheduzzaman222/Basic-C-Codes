#include<stdio.h>
int main()
{
    int num,r,sum=0,x;
    printf("Input a number: ");
    scanf("%d",&num);
    for (x=num;num!=0,num=num/10;)
    {
        r=num%10;
        sum=sum+(r*r*r);
    }
    if (sum==x)
        printf("%d is an Armstorng number .\n",x);
    else
        printf("%d is not an Armstorng number .\n",x);
}
