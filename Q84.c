#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    char str1[100];
    printf("enter string : ");
    fgets(str , 100 , stdin);

    int count =0;

    for(int i=0 ; str[i] != '\0' && str[i] != '\n'; i++){
        count++;
    }
    str[count]='\0';
    
    for(int i=0 ; i<count ; i++){
        str1[i] = str[count - i - 1];
    } 
    str1[count] = '\0';
    if(strcmp(str1,str) == 0){
        printf("string is pallindrome");
    }
    else{
        printf("string is not pallindrome");
    }
}