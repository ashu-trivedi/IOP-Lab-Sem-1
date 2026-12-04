// 0 1 1 2 3 5 8 
#include <stdio.h>

int fib(int n){
    int t1 = 0;
    int t2 = 1;
    int nxt;

    for (int i = 0; i < n; i++)
    {
        printf("%d ", t1);

        nxt = t1 + t2;
        t1 = t2;
        t2 = nxt;
    }
    
}

#include <stdio.h>

int main(){
    int n;

    printf("Enter number upto which we need to print: ");
    scanf("%d", &n);

    fib(n);
    return 0;
}