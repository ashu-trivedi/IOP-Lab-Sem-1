#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    printf("enter the number of strings\n");
    scanf("%d",&n);
    getchar();
    char str[n][50];
    printf("enter %d strings:\n",n);
    for(int i=0;i<n;i++){
        fgets(str[i],sizeof(str[i]),stdin);
        str[i][strcspn(str[i],"\n")]='\0';
    }
    for(int i=0;i<n;i++){
        puts(str[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        char *p[i],temp[100];
        p[i]=&str[i];
        for(int j=0;j<n-1-i;j++)
        {
            if((strcmp(*p[j],*p[j+1]))>0)
            {
                strcpy(temp,*p[j+1]);
                strcpy(*p[j+1],*p[j]);
                strcpy(*p[j],temp);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        puts(str[i]);
        printf("\n");
    }
}