#include<stdio.h>
int main()
{
    char  str[100];
    printf("enter the string\n");
    gets(str);
    int count=0,i=0;
    puts(str);
    char *p;
    while(str[i]!='\0')
    {
        p=&str[i];
        if((*p)!=' ')
        {
            count++;
        }
        i++;
    }
    printf("the length of string excluding the space : %d\n",count);
    count=0;
    char *q;
    q=&str[0];
    while((*q)!='\0')
    {
        count++;
        q++;
    }
    printf("the length of string including the space : %d\n",count);
}