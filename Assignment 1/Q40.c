#include <stdio.h>

int main(){

    int n, sum = 0;
    printf("Enter a number (enter negative number to stop):\n ");
    

    while (1)
    {
        printf("Enter a number: ");
        scanf("%d", &n);

        if (n<0)
        {
            break;
        }
        
        sum = sum + n;

    }
    
    printf("\nThe sum of the entered numbers is: %d\n", sum);
    return 0;
}