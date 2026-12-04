#include <stdio.h>

int main(){

    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 2*i-1; j++) // j<=2*i - j aave coz j<=i maate koi divas else statement nai laage
        {
            if (i>=j)
            {
                printf("%d",j);
            }
            
            else 
            {
                printf("%d", ((2*i) - j));
            }
            
        }
        
        printf("\n");
    }
    
    return 0;
}