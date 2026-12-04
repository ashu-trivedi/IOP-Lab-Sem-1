#include <stdio.h>

int main(){
    
    int arr[10], sum = 0;

    printf("Enter array of 10 integers: ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        sum = sum + arr[i];
    }
    
    printf("Sum of 10 digits of array: %d", sum);

    return 0;
}