#include<stdio.h>
int main()
{
    int loop,number,prime;
    scanf("%d",&number);
    for (loop=2;loop<=number;loop++)
    {
        if (number%loop==0)
        prime=0;
    }
    if (prime ==1)
    {
        printf("%d is prime number",number);
    }
    else
    {
        printf("%d is composite number",number);
    }

    return 0;
}
