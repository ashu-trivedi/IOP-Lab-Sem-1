//  WRITE A C PROGRAM TO READ THE TEXT FILE AND ALSO COUNT THE NUMBER OF VOWELS PRESENT IN THE FILE.

#include <stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("Vowels.txt","r");

    char ch;
    int count =0;

    while ((ch = fgetc(ptr) != EOF))
    {
        if (ch == 'a' ||ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
       ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            count ++;
        }
        
    }
    fclose(ptr);
    printf("No of vowels are: %d", count);
    
    
    

    return 0;
}