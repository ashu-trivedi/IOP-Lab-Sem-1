#include <stdio.h>;

int main() {

    char ch;

    printf("Enter the character: ");
    scanf("%c",&ch);

   
    printf("ASCII value of '%c' is : %d\n" , ch, (int)ch);// implicit conversion


    return 0;
}