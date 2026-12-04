#include <stdio.h>;

int main(){
    int h,m,s;
    printf("Enter number of hours : ");
    scanf("%d",&h);

    printf("Enter number of minutes : ");
    scanf("%d",&m);

    printf("Enter number of seconds : ");
    scanf("%d",&s);

    printf("Total number of seconds are : %d \n" , (h*3600) + (m*60) + s);


    return 0;
}