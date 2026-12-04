#include <stdio.h>

int main(){
    int n;

    printf("Enter number to check: ");
    scanf("%d",&n);

    // Negative, even badha case ek if ma aavi gya 
    if (n<=1 || (n > 2 && n%2==0))
    {
        printf("%d is not prime\n", n);
        return 0;
    }
    
    //Jo input ma number 2 hoi
    if (n==2)
    {
        printf("%d is prime\n", n);
        return 0;
    }

    for (int i = 3; i*i<=n; i=i+2)
    {
        if (n%i==0)
        {
            printf("%d is not prime\n", n);
            return 0; // Result male etle execution stop kari de etle vadhare repetations no thai
        }
    }

    printf("%d is prime\n", n); 
    return 0;
}