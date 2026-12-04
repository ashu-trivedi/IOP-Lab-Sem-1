#include <stdio.h>

int compareStrings(char str1[100], char str2[100]) {
    
    int i = 0;

    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return str1[i] - str2[i]; 
        }
        i++;
    }

    return str1[i] - str2[i];
}

int main() {
    char a[100];
    char b[100];

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    int result = compareStrings(a, b);

    if (result == 0) {
        printf("Both strings are equal.\n");
    } 
    
    else if (result > 0) {
        printf("First string is greater than the second string.\n");
    } 

    else {
        printf("First string is smaller than the second string.\n");
    }

    return 0;
}