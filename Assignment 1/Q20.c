#include <stdio.h>

int main(){

    float f,g;
    char op;

    printf("Enter a operator (+,-,*,/): ");
    scanf(" %c", &op);

    printf("Enter first number:");
    scanf(" %f ", &f);

    printf("Enter second number:");
    scanf(" %f ", &g);

    switch (op)
    {
    case '+':
        printf("Sum of these numbers is: %0.2f", f+g );
        break;

    case '-':
        printf("Difference of these numbers is: %0.2f", f-g );
        break;

    case '*':
        printf("Product of these numbers is: %0.2f", f*g );
        break;

    case '/':
        printf("Division of these numbers is: %0.2f", f/g );
        break;
    
    default: printf("operation not defined\n");
        break;
    }

    return 0;

}