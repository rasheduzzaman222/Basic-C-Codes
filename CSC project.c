#include<stdio.h>
int i,j,k;
void Sum(int c,int a[][c],int b[][c],int r)
{
    int result[r][c];
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            result[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("Our sum matrix is :\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d  ",result[i][j]);
        }
        printf("\n");
    }
}
void Sub(int c,int a[][c],int b[][c],int r)
{
    int result[r][c];
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            result[i][j]=a[i][j]-b[i][j];
        }
    }
    printf("Our sub matrix is :\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d  ",result[i][j]);
        }
        printf("\n");
    }
}
void mult(int c,int a[][c],int b[][c],int r)
{
    int result[r][c];
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            result[i][j]=0;
            for(k=0;k<c;k++)
            {
                result[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    printf("multiply of the matrix=\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d  ",result[i][j]);
        }
        printf("\n");
    }
}
void main()
{
    int r,c,i,j,k;
    again:
    printf("enter the number of row=");
    scanf("%d",&r);
    printf("enter the number of column=");
    scanf("%d",&c);
    int a[r][c],b[r][c];
    printf("enter the first matrix element=\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("Enter the element of a[%d][%d] : ",(i+1),(j+1));
            scanf("%d",&a[i][j]);
        }
    }
    printf("enter the second matrix element=\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("Enter the element of a[%d][%d] : ",(i+1),(j+1));
            scanf("%d",&b[i][j]);
        }
    }
    text:
    printf("\nWhat type of calculation do you want? :\n1-Matrix Summation\n2-Matrix subtraction\n3-Matrix Multiplication\nChoice one option :");
    int f;
    scanf("%d",&f);
    if(f==1)
        Sum(c,a,b,r);
    else if(f==2)
        Sub(c,a,b,r);
    else if(f==3)
        mult(c,a,b,r);
    else
    {
        printf("Wrong option.\n");
        goto text;
    }
    ask:
    printf("Do you want to continue this program.\n1-Yes\n2-No\nChoice a option: ");
    int g;
    scanf("%d",&g);
    if(g==1)
        goto again;
    else if(g==2)
        printf("Thank you.");
    else
        goto ask;
}
