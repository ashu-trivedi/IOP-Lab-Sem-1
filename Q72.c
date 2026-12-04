#include <stdio.h>

int main() {
    char str[100];
    int length;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    for (length = 0; str[length] != '\0' && str[length] != '\n'; length++) {
        
    }

    printf("Length of the string: %d\n", length);

    return 0;
}