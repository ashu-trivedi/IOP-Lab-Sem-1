//PROGRAM TO PERFORM LINEAR SEARCH ON AN ARRAY.

#include <stdio.h>

int main(){
    int a[100], i, n, target, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the value to be searched for: ");
    scanf("%d", &target);

    for ( i = 0; i < n; i++)
    {
        if (a[i] == target)
        {
            printf("Your target value %d is found at position %d and at index %d\n", target, i+1, i);
            found = 1;
            break;
        }
        
    }
    
    if (found == 0)
    {
        printf("Error target value is not found\n");
    }
    
    return 0;
}