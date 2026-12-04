// PROGRAM TO REVERSE AN ARRAY.

#include <stdio.h>

int main(){
    int a[100], n, temp;

    printf("Enter number of elemenets: ");
    scanf("%d", &n);

    printf("Enter n elemenets: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < (n/2); i++)
    {
        temp = a[i];
        a[i] = a[n - i - 1];
        a[n - i - 1] = temp;
    }

    printf("Reversed Array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    
    return 0;
}