#include<stdio.h>
void  main()
{
    int a,b,c;
    printf("Enter the value of a");
    scanf("%d",&a);
    b=a++;
    c=++a;
    printf("b = a++ =%d\nc = ++a =%d\n",b,c);
}
