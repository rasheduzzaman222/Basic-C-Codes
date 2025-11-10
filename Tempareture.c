u#include<stdio.h>
int main()
{
    int temp;
    printf("Enter the temperature : ");
    scanf("%d",&temp);
    if (temp<0)
    {
        printf("The weather is too cold.");
    }
    else if (temp>=0 && temp<=8)
    {
        printf("The weather is cold.");
    }
    else if (temp>=9 && temp<=12)
    {
        printf("The weather is less cold.");
    }
    else if (temp>=13 && temp<=20)
    {
        printf("The weather is moderate.");
    }
    else if (temp>=21 && temp<=26)
    {
        printf("The weather is neutral.");
    }
    else if (temp>=27 && temp<=30)
    {
        printf("The weather is hot.");
    }
    else if (temp>=31)
    {
        printf("The weather is too hot.");
    }
}
