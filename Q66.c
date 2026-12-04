#include <stdio.h>

int fact(int n){ //As for ncr first we need factorial

    int i, fact = 1;
    
    for (int i = 1; i <= n; i++)
    {
       fact = fact * i;
    }

    return fact;
}

int ncr(int n, int r){

     return fact(n)/(fact(r)*fact(n-r));

}

#include <stdio.h>

int main(){
    int n,r,result;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter r: ");
    scanf("%d", &r);

    

    if (n<0 || r<0 || n<r)
    {
        printf("Invalid inpur");
    }

    else
    {
       result = ncr(n,r);
       printf("ncr is %d", result);
    }
    
    
    return 0;
}