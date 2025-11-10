#include<stdio.h>
void main()
{
    int amount=10000,pin=25850,p,option,wamount;
    printf("Enter your pin : ");
    scanf("%d",&p);
    if (pin==p)
    {
        printf("Choose your options\n1.Check balance\n2.Withdraw money\n");
        scanf("%d",&option);
        if (option==1)
        {
            printf("Your current balance is : %d",amount);
        }
        else if (option==2)
        {
            printf("How much money you want to withdraw : ");
            scanf("%d",&wamount);
            if(wamount<=amount)
            {
                printf("Collect your money %d\n",wamount);
                printf("Your new balance is %d",amount-wamount);
            }
            else
            {
                printf("You don't have enough money in your account ");
            }
        }
      else
           {
         printf("Invalid choice");
           }
        }
        else
        {
            printf("Wrong pin");
        }
        return 0;
    }

