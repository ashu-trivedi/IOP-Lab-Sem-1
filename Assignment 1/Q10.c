#include <stdio.h>;

int main(){
    int p,c,m,e,cm;
    printf("Enter Marks in Mathematics out of 200 :  ");
    scanf("%d",&m);

    printf("Enter Marks in Physics out of 200 : ");
    scanf("%d",&p);

    printf("Enter Marks in Chemistry out of 200 : ");
    scanf("%d",&c);

    printf(" Marks in Entrance examination out of 100  ");
    scanf("%d",&e);

    printf(" CUT OFF MARK OF A STUDENT ARE : %d \n" , cm = m/2+p/2+c/2+e );


    return 0;
}