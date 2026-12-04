/*
 * Q32. Program to find out max and second max from N numbers.
 */
#include <stdio.h>
#include <limits.h>

int main() {
    int n;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max = INT_MIN, secondMax = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            secondMax = max;
            max = arr[i];
        } else if (arr[i] > secondMax && arr[i] != max) {
            secondMax = arr[i];
        }
    }

    printf("Maximum number = %d\n", max);
    printf("Second maximum number = %d\n", secondMax);

    return 0;
}
