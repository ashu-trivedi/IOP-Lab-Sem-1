#include<stdio.h>
int main()
{
    int n,s,q;
    printf("enter the  number for square and cube\n");
    scanf("%d",&n);
    int* p=&n;
    s=((*p)*(*p));
    q=((*p)*(*p)*(*p));
    printf("square : %d and cube : %d",s,q);
}