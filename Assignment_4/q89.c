#include <stdio.h>

int main() {
    int n, i;
    int arr1[100], arr2[100];
    int *p1, *p2;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    p1 = arr1 + n - 1; // Point to last element of first array
    p2 = arr2;         // Point to first element of second array

    for (i = 0; i < n; i++) {
        *p2 = *p1;
        p1--;
        p2++;
    }

    printf("Second array (opposite order): ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");

    return 0;
}