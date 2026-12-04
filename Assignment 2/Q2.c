// PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND STORE ADDATION OF THOSE ARRAYS INTO THIRD

#include <stdio.h>

int main(){
    int a[10], b[10], c[10];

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
        c[i] = a[i] + b[i];
    }

    printf("Addition of two arrays is:\n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", c[i]);
    }


    return 0;
}