#include <stdio.h>

int main(){
    
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;

    fp = fopen("SVNITSTUDENT.TXT", "r");


    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if (ch == '\n')
        {
            lines++;
        }

        
        if (ch == ' ' || ch == '\n' || ch == '\t')
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            words++;
            inWord = 1;
        }
    }

    fclose(fp);

    printf("\nNumber of Characters = %d", characters);
    printf("\nNumber of Words = %d", words);
    printf("\nNumber of Lines = %d", lines);

    return 0;
}