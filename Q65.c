#include <stdio.h>

int prime(int n){

    if (n<2)
    {
        return 0;
    }
    
    
    for (int i = 2; i < n/2; i++)
    {
       if (n%i == 0)
       {
        return 0;
       }
    }

    return 1;
}

#include <stdio.h>

int main(){
    int n;

    printf("Enter number to check: ");
    scanf("%d", &n);

    prime(n);

    if (prime(n) == 0)
    {
        printf("Not Prime\n");
    }

    else
    {
        printf("Prime\n");
    }
    
    
    return 0;
}