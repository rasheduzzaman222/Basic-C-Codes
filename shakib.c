#include<stdio.h>
int main()
{
    int marks;
    scanf("%d", & marks);
    switch (marks/10)
    {
        case 100:
        printf("A");
        case 80:
        printf("B");
    }

}

