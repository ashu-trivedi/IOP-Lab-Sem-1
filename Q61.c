// Palindrome = num = rev of num

#include <stdio.h>

int palindrome(int num){

    int r, p = 0;
    int original = num;
    
    while (num>0)
    {
        r = num % 10;
        p = (p*10) + r;
        num = num/10;
    }

    if (original == p) {
        printf("The given number is a palindrome");
    }
    
    else{
        printf("The given number is not a palindrome");
    }
    
}

int main(){
    
    int a;

    printf("Enter a number to check: ");
    scanf("%d", &a);

    palindrome(a);

    return 0;
}