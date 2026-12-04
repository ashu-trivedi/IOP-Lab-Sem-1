#include <stdio.h>

int array(int n){
    int arr[100], max;

    printf("Enter array of %d elements: ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        
    }

    printf("MAX is %d", max);
    
    
}

int main(){

    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    array(n);
}