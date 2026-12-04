#include <stdio.h>

int main(){
    
    int arr[10], odd = 0, even = 0;

    printf("Enter array of 10 integers: ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even = even + 1;
        }

        else
        {
            odd = odd + 1;
        }
        
    }
    
    printf("Total even numbers in array: %d\n", even);
    printf("Total even numbers in array: %d", odd);

    return 0;
}