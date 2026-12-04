#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100],str2[100];
    printf("enter the string\n");
    gets(str1);
    char *p;
    int n;
    n=strlen(str1);
    int i=0;
    while(str1[i]!='\0')
    {
        p=&str1[i];
        str2[n-1-i]=*p;
        i++;
    }
    str2[n]='\0';
    printf("reverse of string:\n");
    puts(str2);
}