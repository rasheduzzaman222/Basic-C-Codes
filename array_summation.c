#include<stdio.h>
void main()
{
    int arr[100];
    int i,n,sum=0;
    printf("ENter the range: \n");
    scanf("%d", &n);
    printf("Input elements of an array: \n");
    for(i=0; i<n; i++)
    {
        printf(" Elements %d : ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nElements in array are: ");
    for(i=0; i<n; i++)
    {
        printf("%d", arr[i]);
        sum+=arr[i];
    }
    printf("\nTHe sum is : %d", sum);
}

