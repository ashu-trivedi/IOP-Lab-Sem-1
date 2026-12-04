#include <stdio.h>

int check(int n)
{
    if (n%2 == 0)
    {
        printf("The given number %d is even.", n);
    }
    else
    {
        printf("The given number %d is odd.", n);
    }
    
    
}
int main(){
    int num;

    printf("Enter a number to check: ");
    scanf("%d", &num);

    check(num);

    return 0;
}