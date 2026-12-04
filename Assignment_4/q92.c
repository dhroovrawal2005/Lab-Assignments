#include <stdio.h>

int main() {
    int n, i, max;
    int arr[100];
    int *ptr = arr;

    printf("Enter number of integers (N): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    max = *ptr;
    for (i = 1; i < n; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    printf("Biggest integer = %d\n", max);

    return 0;
}