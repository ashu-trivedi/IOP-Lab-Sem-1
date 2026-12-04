#include<stdio.h>
int main()
{
    int n;
    printf("enter the number you are going to give list\n");
    scanf("%d",&n);
    int arr[n];
    printf("enter the numbers\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int *max;
    max=&arr[0];
     for(int i=0;i<n;i++){
        if((*max)<arr[i])
        max=&arr[i];
    }
    printf("%d is max number",(*max));
}