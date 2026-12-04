#include <stdio.h>

int main(){

    int i, j;
    int a[3][3], b[3][3], c[3][3];


    printf("Enter matrix a:");

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
        
    }

    printf("\n");
    printf("Enter matrix b:");

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            scanf("%d", &b[i][j]);
        }
        
    }

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            c[i][j] = a[i][j] - b[i][j];
        }
        
    }

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            if (c[i][j] < 0)
    {
        c[i][j] = -(c[i][j]);
    }
        }
        
    }



    printf("\n");
    printf("Matrix c is:");

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            printf("%d ", c[i][j]);
        }
        
    }
    
    return 0;
}