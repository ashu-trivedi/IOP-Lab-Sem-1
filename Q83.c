// PROGRAM TO READ A STRING AND ARRANGE ALL CHARACTER AS THEY APPEAR IN DICTIONARY.(SORT). 

#include <stdio.h>

int main() {
    char str[100];
    int length;
    char temp;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);

    length = strlen(str);

    for (int i = 0; i < length; i++) {
        for (int j = 0; j < length - i - 1; j++)
        {
            if (str[j] > str[j+1])
            {
                temp = str[j];
                str[j] = str[j+1];
                str[j+1] = temp;
            }
            
        }
        
    }

    printf("Sorted string: %s\n", str);

    return 0;
}