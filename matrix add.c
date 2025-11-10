#include<stdio.h>
int main()
{
    int i,j,row,col;
    int a[2][2],b[2][2],c[2][2];
    printf("A matrix\n");
    for(i=0;i<row;i++)
        {
          for(j=0;i<col;j++)
          printf("A[%d][%d]= ",i,j);
          scanf("%d",a[i][j]);
        }
        printf("B matrix\n");
        for(i=0;i<row;i++)
        {
          for(j=0;i<col;j++)
          printf("A[%d][%d]= ",i,j);
        }
        printf("A matrix =\n");
        for(i=0;i<row;i++)
        {
          for(j=0;i<col;j++)
          printf("%d",a[i][j]);
        }
}
