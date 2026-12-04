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

    printf("Enter target value: ");
    scanf("%d", &target);

    for ( i = 0; i < n; i++)
    {
        if (a[i] == target)
        {
            printf("Element is found at position %d\n", i+1);
            found = 1;
            break;
        }
        
    }
    
    if (found == 0)
    {
        printf("Error target element is not found\n");
    }
    
    return 0;
}