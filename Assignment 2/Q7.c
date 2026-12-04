// PROGRAM TO READ A 3*3 MATRIX AND FINDOUT MAX AND MIN ELEMENT.

#include <stdio.h>

int main(){
    int a[3][3], i, j;
    int max, min;
    printf("Enter a 3 x 3 array");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
        
    }

    max = min = a[0][0];
    
    for (i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            if (a[i][j] > max)
            {
                max = a[i][j];
            }

            if (a[i][j] < min)
            {
                min = a[i][j];
            }
            
        }
        
    }

    printf("minimum element is: %d", min);
    printf("maximum element is: %d", max);
    
    
    return 0;
}
