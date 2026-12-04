#include <stdio.h>

int main() {
    float base, result = 1;
    int power, n;

    printf("Enter base number: ");
    scanf("%f", &base);

    printf("Enter exponent: ");
    scanf("%d", &power);

    n = (power < 0) ? -power : power;

    for (int i = 0; i < n; i++) {
        result *= base;
    }

    if (power < 0) {
        result = 1 / result;
    }

    printf("%.2f raised to the power %d = %.2f\n", base, power, result);

    return 0;
}
