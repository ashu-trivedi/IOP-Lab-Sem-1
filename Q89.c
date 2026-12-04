#include<stdio.h>
int main()
{
    int  n;
    printf("enter the size of array\n");
    scanf("%d",&n);
    int arr1[n];
    int arr2[n];
    int *p;
    printf("enter %d elements for array 1\n",n);

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }

    printf("enter %d elements for array 2\n",n);

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr2[i]);
    }
    printf("array 1 before copying\n");

    for(int i=0;i<n;i++)
    {
        printf("%d\t\n",arr1[i]);
    }

    for(int i=0;i<n;i++)
    {
        p=&arr1[i];
        *p=arr2[n-1-i];
    }
    printf("array 1 after copying\n");
    
    for(int i=0;i<n;i++)
    {
        printf("%d\t\n",arr1[i]);
    }
}