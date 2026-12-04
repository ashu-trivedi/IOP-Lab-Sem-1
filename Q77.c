#include <stdio.h>
#include <string.h>

int main(){

    char str1[100] = "Ashutosh";
    char str2[100] = "Trivedi";
    char copy[100], rev[100];

    
    printf("Length of 1st string is: %u\n", strlen(str1));
    printf("Length of 2nd string is: %u\n", strlen(str2));

    printf("Copy of 1st string is: %s\n", strcpy(copy, str1));
    printf("Copy of 2nd string is: %s\n", strcpy(copy, str2));

    printf("Concatinated String is: %s\n", strcat(str1, str2));

    printf("Comparision of String is: %s\n", strcmp(str1, str2));

    printf("Reversed String 1 is: %s\n", strrev(str1));

    return 0;
}