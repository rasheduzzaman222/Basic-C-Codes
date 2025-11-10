#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter the value of a : ",a);
    scanf("%d",&a);
     printf("Enter the value of b : ",b);
    scanf("%d",&b);
     printf("Enter the value of c : ",c);
    scanf("%d",&c);
    if (a>b)
    {if (a>c)
    {
        printf("a is biggest number");
    }
    else
    {
        printf("c is biggest number");
    }
    }
    else
    {if(b>c)
    {
        printf("b is the biggest number");
    }
    else
    {
        printf("c is the biggest number");
    }
    }
    }
