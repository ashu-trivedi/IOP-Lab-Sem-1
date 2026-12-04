#include <stdio.h>

int main(){

    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    (ch>='a' && ch<='z')?printf("Entered character is smaller case"):printf("Entered character is not smaller case");


}