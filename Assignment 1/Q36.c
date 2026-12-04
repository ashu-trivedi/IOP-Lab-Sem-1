#include <stdio.h>

int main() {
    int n;

    printf("Enter value of N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i += 2) {
        printf("%d\n ", i);
    }
    printf("\n");

    return 0;
}
