#include <stdio.h>

int main() {
    int n, i;
    int arr1[100], arr2[100];
    int *p1 = arr1, *p2 = arr2;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (p1 + i));
    }

    for (i = 0; i < n; i++) {
        *(p2 + i) = *(p1 + i);
    }

    printf("Copied array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p2 + i));
    }
    printf("\n");

    return 0;
}