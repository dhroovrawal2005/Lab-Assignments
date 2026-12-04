#include <stdio.h>

int main() {
    int a[10], i;
    int pos = 0, neg = 0, zero = 0;

    printf("Enter 10 integers:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        if(a[i] > 0)
            pos++;
        else if(a[i] < 0)
            neg++;
        else
            zero++;
    }

    printf("Total positive numbers = %d\n", pos);
    printf("Total negative numbers = %d\n", neg);
    printf("Total zeros = %d\n", zero);

    return 0;
}
