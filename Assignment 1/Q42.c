#include <stdio.h>
#include <math.h>

int main(){
    int n, isPrime = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    
    if (n <= 1) {
        printf("%d is neither prime nor composite.\n", n);
        return 0;
    }

    for(int i = 2; i<=sqrt(n); i++ ){

        if (n % i == 0)
        {
            isPrime = 0;
            break;
        }
        
    }

    if (isPrime == 1) {
        printf("%d is a PRIME number.\n", n);
    } 
    
    else {
        printf("%d is a COMPOSITE number.\n", n);
    }

    printf("\n");
    return 0;
}