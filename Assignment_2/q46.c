#include <stdio.h>

int main() {
    int n, i;
    int max1, max2;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    max1 = max2 = a[0];
    for(i = 1; i < n; i++) {
        if(a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if(a[i] > max2 && a[i] != max1) {
            max2 = a[i];
        }
    }

    printf("Maximum = %d\n", max1);
    printf("Second Maximum = %d\n", max2);

    return 0;
}
