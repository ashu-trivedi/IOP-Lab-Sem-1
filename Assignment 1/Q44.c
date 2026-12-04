#include <stdio.h>

int main(){

    float c,s;
    printf("Enter the value of consumption: ");
    scanf("%f",&s);

    if (s<=0)
    {
        printf("Invalid consumption entered");
    }


    if (s<=200)
    {
        c = s*0.5;
        printf("Value of Charge is: %.2f", c);
    }

    else if (s<=400)
    {
        c = 100 + ((s - 200)*0.65);
        printf("Value of Charge is: %.2f", c);
    }
    
    else if (s<=600)
    {
        c = 230 + ((s - 400)*0.8);
        printf("Value of Charge is: %.2f", c);
    }

    else if (s>600)
    {
        c = 425 + ((s - 600)*1.25);
        printf("Value of Charge is: %.2f", c);
    }
    
    return 0;
}