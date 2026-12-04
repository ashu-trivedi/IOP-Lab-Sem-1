#include<stdio.h>
#include<string.h>
int main()
{
    char  str[100];
    printf("enter the string and #  and press enter to stop the string\n");
    scanf("%[^#]",str);
    char *word;
    word=&str[0];
    int count=0;
    while((*word)!='\0')
    {
        switch((*word))
        {
            case ' ':
            case ',':
            case '\n':
            case '?':
            case '!':
            case '.':count++;
        }
        word++;
    }
    printf("number of words : %d",count);
}