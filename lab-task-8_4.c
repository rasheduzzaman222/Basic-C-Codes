#include<stdio.h>
int main()
{
    int i,bnum[3]={33,21,14},t[3]={1,3,4};
    char des[3]={'M','S','N'};

    for(i=0; i<3; i++)
    {
        printf("Bus No - %d\n Destination - %c\n Schedule-%d\n", bnum[i],des[i],t[i]);
    }
}
