#include <stdio.h>

int main() {
    int num, sumOdd = 0, sumEven=0;

    printf("Enter a number (N): ");
    scanf("%d", &num);

    printf("Sum of all odd numbers between 1 and %d:", num);
    for (int i=1;i<=num;i=i+2)
    {
        sumOdd = sumOdd + i;
    }
    printf("%d\n", sumOdd);

    printf("Sum of all Even numbers between 1 and %d:", num);
    for (int i=2;i<=num;i=i+2)
    {
        sumEven = sumEven + i;
    }
    printf("%d\n", sumEven);

    return 0;
}