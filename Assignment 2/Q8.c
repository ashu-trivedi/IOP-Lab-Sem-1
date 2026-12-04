// PROGRAM TO READ A 3*3 MATRIX AND PRINT SUM OF ALL ROWS.

#include <stdio.h>

int main(){

    int a[3][3], i, j;
    int sum = 0;
    
    printf("Enter a 3 x 3 array");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
        
    }

    for (i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            sum = sum + a[i][j];
        }
        
        printf("Sum of row %d is %d", i+1, sum);
    }
    
    
    return 0;
}