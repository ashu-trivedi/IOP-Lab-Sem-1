#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 4; i++)
    {
        for(j = 1; j <= (4 - i); j++)
        {
            printf(" ");
        }

        for(j = 1; j <= ((2 * i) - 1); j++)
        {
            printf("*");
        }

        printf("\n");
    }


    for(i = 3; i >= 1; i--)
    {
        for(j = 1; j <= (4 - i); j++)
        {
            printf(" ");
        }

        for(j = 1; j <= ((2 * i) - 1); j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}



#include <stdio.h>

int main() {
    int n, a[100], diff;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int row = 0; row < n; row++) {

        // Print spaces
        for (int s = 0; s < row; s++) {
            printf(" ");
        }

        // Print current row
        for (int i = 0; i < n - row; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");

        // Calculate absolute differences without abs()
        for (int i = 0; i < n - row - 1; i++) {
            diff = a[i] - a[i + 1];

            if (diff < 0) {
                diff = -diff;
            }

            a[i] = diff;
        }
    }

    return 0;
}