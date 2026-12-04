#include <stdio.h>

int main(){
    int a[10], b[10], c[10], temp;

    printf("Enter 10 integers of First array");

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }
    
    printf("Enter 10 integers of Second array");

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &b[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }

    printf("Swapped arrays are:\n");

    printf("First array after swaping: ");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("Second array after swaping: ");

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}