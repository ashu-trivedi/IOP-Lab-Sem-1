#include <stdio.h>

int main(){

    int n;
    int factorial = 1.0;

    printf("Enter a non negative integer: ");
    scanf("%d", &n);

    if(n<0){
        printf("Factorial of negative number is not possible \n");
    }

    else{
        for(int i=1; i<=n; i++){

            factorial = factorial*i;
        }
            printf("Factorial of %d is: %d\n", n, factorial);
            /*printf should be outside the loop as if its 
            inside loop it executes every single time*/
        }
    }
