#include <stdio.h>
#include <math.h>

int main() {
    float x, y = 0;
    int n;

    printf("Enter value of x: ");
    scanf("%f", &x);

    printf("Enter value of n: ");
    scanf("%d", &n);

    if (n == 1) 
    {
        y = 1 + x;
    } 
    else if (n == 2) 
    {
        y = 1 + (x / n);
    } 
    else if (n == 3) 
    {
    
        y = 1 + pow(x,n);
    } 
    else if (n > 3 || n < 1) {
        y = 1 + (n * x);
    }

    printf("Y(x,n) = %.2f\n", y);

    return 0;
}
