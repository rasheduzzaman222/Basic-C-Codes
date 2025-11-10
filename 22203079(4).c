#include<stdio.h>
int main()
{
    int note,amount;
    scanf("%d",&amount);
    note = amount/1000;
    printf("1000 taka note = %d\n",note);
    amount = amount%1000;
    note = amount/500;
    printf("500 taka note = %d\n",note);
    amount = amount%500;
    note =amount/200;
    printf("200 taka note = %d\n",note);
    amount = amount%200;
    note= amount/100;
    printf("100 taka note = %d\n",note);
    amount = amount%100;
    note =amount/50;
    printf("50 taka note = %d\n",note);
    amount = amount%50;
    note =amount/20;
    printf("20 taka note = %d\n",note);
    amount = amount%20;
    note =amount/10;
    printf("10 taka note = %d\n",note);
    amount = amount%10;
    note =amount/5;
    printf("5 taka note = %d\n",note);
    amount = amount%5;
    note =amount/2;
    printf("2 taka note = %d\n",note);

}
