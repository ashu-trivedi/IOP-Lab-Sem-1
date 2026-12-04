#include <stdio.h>

int main(){
    int a[3][3], i, j;
    int temp;
    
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
        for (j = 0; j < 3; j++)
        {
            printf("%d", a[j][i]);
        }
        
    }

    return 0;
}

    