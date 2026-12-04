#include <stdio.h>

int swap(int *x, int *y){ //*x reades the value stored at address 
    int temp; //*x = pointer

    temp = *x;//using only x and y swaps the copies and not the original variable
    *x = *y;
    *y = temp;

}

int main(){

    int a,b;

    printf("Enter a number a: ");
    scanf("%d", &a);

    printf("Enter a number b: ");
    scanf("%d", &b);

    printf("The value of x and y before exchange is %d and %d respectively\n", a, b);

    swap(&a,&b); //passes the address of variables

    printf("The value of x and y after exchange is %d and %d respectively\n", a, b);

    return 0;
}