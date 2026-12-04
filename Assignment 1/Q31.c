#include <stdio.h>

int main() {
    int a,b,c=0;
    

    printf("Enter number to check: ");
    scanf("%d",&a);

    while (a!=0)
    {
        b=a%10;
        c=c+b;
        a=a/10;
    }
    

   
    printf("Sum =%d\n",c);

    return 0;
}