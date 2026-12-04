#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char target;
    char replacement;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter the character: ");
    scanf(" %c", &target);

    printf("Enter the replacement: ");
    scanf(" %c", &replacement);


    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if (str[i] == target)
        {
            str[i] = replacement;
        }
        
    }

    puts(str);
    return 0;
}
