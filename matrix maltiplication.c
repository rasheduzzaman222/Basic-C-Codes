#include<stdio.h>
int main()
{
    int i,j,k, sum, a[2][2], b[2][2], c[2][2];
    printf("Enter the rows and column of first matrix:\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            scanf("%5d", &a[i][j]);
        }
    }
    printf("Enter the elements of second matrix: \n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            scanf("%5d", &b[i][j]);
        }
    }

     for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            sum=0;
            for(k=0; k<2; k++)
            {
            sum=sum+a[i][k]*b[k][j];
            c[i][j]=sum;

            }
        }

    }
    printf("the multiplication of two matrix is:\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            printf("%5d", c[i][j]);
        }
        printf("\n");
    }
}

