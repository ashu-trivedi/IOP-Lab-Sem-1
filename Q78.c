#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int length = 0;
    char target;
    int found = 0;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter target value: ");
    scanf("%c", &target);


    for (length = 0; str[length] != '\0' && str[length] != '\n'; length++) {
        if (str[length] == target)
        {
            found == 1;
        }
        
    }

if (found = 1)
        {
            printf("Yes the given character is present in string");
        }
        else
        {
            printf("No the given character is not present in string");
        }

    return 0;
}
