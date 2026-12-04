#include <stdio.h>

int character(char ch){

    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' ||ch == 'u' ||
       ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ){

        printf("Given character %c is a Vowel", ch);

    }

    else{
        printf("Given character %c is not a Vowel", ch);
    }
    
}

int main(){

    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    character(ch);

    return 0;
}