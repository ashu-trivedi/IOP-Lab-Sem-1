#include <stdio.h>

int main(){
    
    int arr[10], pos = 0, neg = 0, zero = 0;

    printf("Enter array of 10 integers: ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        if (arr[i] > 0)
        {
            pos = pos + 1;
        }

        else if (arr[i] < 0)
        {
            neg = neg + 1;
        }

        else
        {
            zero = zero + 1;
        }
        
        
    }
    
    printf("Total positive numbers in array: %d\n", pos);
    printf("Total negative numbers in array: %d", neg);
    printf("Total zero numbers in array: %d", zero);


    return 0;
}