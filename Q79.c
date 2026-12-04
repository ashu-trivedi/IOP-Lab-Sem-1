#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int length = 0;
    int found = 0;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);


    for (length = 0; str[length] != '\0' && str[length] != '\n'; length++) {
        if (str[length] == 'a' || str[length] == 'e' || str[length] == 'i' || str[length] == 'o' || str[length] == 'u' ||
       str[length] == 'A' || str[length] == 'E' || str[length] == 'I' || str[length] == 'O' || str[length] == 'U')
        {
            found == 1;
        }
        
    }

if (found = 1)
        {
            printf("Yes vowels are present");
        }
        else
        {
            printf("No vowels are not present");
        }

    return 0;
}
