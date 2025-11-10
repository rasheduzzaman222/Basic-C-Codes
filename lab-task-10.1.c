#include<stdio.h>
int big(int x, int y);
int main()
{
    int num1, num2;
    printf("Enter two numbers: \n");
    scanf("%d%d", &num1, &num2);
    printf("Largest number = %d", big(num1,num2));
}
int big(int x, int y)
{
    int max;
    if(x>y)
    {
        max=x;
    }
    else
    {
        max=y;
    }
}
