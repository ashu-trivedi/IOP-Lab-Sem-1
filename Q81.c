#include <stdio.h>

int main(){

    char str[200];
    int i = 0;
    int lower = 0, upper = 0, digits = 0, special = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            lower++;
        }
        else if (str[i] >= 'A' && str[i] <= 'Z')
        {
            upper++;
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            digits++;
        }
        else{
            special++;
        }
            
    }
    
    printf("Number of uppercase: %d\n", upper);
    printf("Number of lowercase: %d\n", lower);
    printf("Number of digits: %d\n", digits);
    printf("Number of specialcase: %d\n", special);

    return 0;
}