/*An Armstrong number is a number equal
 to the sum of the cubes of its digits*/ 

#include <stdio.h>

int amstrong(int num){

    int r, sum = 0;
    int original = num;
    
    while (num>0)
    {
        r = num % 10; //r=remender
        sum = sum + (r*r*r);
        num = num/10;
    }

    if (original == sum) {
        printf("The given number is a armstrong number ");
    }
    
    else{
        printf("The given number is not a armstrong number");
    }
    
}

int main(){
    
    int n;

    printf("Enter a number to check: ");
    scanf("%d", &n);

    amstrong(n);

    return 0;
}