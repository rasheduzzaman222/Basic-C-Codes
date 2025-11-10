#include<stdio.h>
int checkdiv(int);
int main()
{
    int x;
    printf("Enter the value of x: \n");
    scanf("%d", &x);
    checkdiv(x);
}
int checkdiv(int x)
{
    if((x%8)==0)
        {
             if((x%5)==0)
             {
                 printf("\n %d is divsable");
             }
        }
        else
    {
        printf("Not divisable");
    }
}
