#include <stdio.h>

int main(){

    float c,s;
    printf("Enter the value of sales: ");
    scanf("%f",&s);

    if (s<=500)
    {
        c = s*0.05;
        printf("Value of commision is: %.2f", c);
    }

    else if (s<=2000)
    {
        c = 35 + ((s - 500)*0.1);
        printf("Value of commision is: %.2f", c);
    }
    
    else if (s<=5000)
    {
        c = 185 + ((s - 2000)*0.12);
        printf("Value of commision is: %.2f", c);
    }

    else if (s>5000)
    {
        c = s*0.125;
        printf("Value of commision is: %.2f", c);
    }
    
    return 0;
}