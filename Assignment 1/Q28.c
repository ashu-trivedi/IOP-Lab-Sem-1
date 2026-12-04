#include <stdio.h>

int amstrong(int n){
    int r, sum = 0;
    int original = n;

    while (n >0)
    {
        r = n % 10;
        sum = sum + (r*r*r);
        n = n/10;
    }

    if (original == sum)
    {
        printf("The number is amstrong number");
    }
    else
    {
        printf("The number is not an amstrong number");
    }
    
    

}

int main(){
    int n;
    printf("Enter a number to check");
    scanf("%d", &n);

    amstrong(n);
    
    return 0;
}