#include <stdio.h>;

int main() {
    int x,h,m,s;
    printf("Enter total number of seconds : ");
    scanf("%d",&x);

    h=x/3600;
    m=(x%3600)/60;
    s=x%60;
    


    printf("Total time elapsed is - %d:%d:%d \n" , h,m,s);


    return 0;
}