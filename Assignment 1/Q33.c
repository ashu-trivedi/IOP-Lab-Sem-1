/*
 * Q33. Program to find out max and min from N numbers.
 */
#include <stdio.h>

int main() {
    int n;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max = arr[0], min = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("Maximum number = %d\n", max);
    printf("Minimum number = %d\n", min);

    return 0;
}
