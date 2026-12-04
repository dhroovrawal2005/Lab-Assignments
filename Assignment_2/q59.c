#include <stdio.h>

int main() {
    int a[10], i, key, count = 0;

    printf("Enter 10 integers:\n");
    for(i = 0; i < 10; i++) scanf("%d", &a[i]);

    printf("Enter element to count occurrence: ");
    scanf("%d", &key);

    for(i = 0; i < 10; i++) {
        if(a[i] == key) count++;
    }

    printf("Element %d occurs %d times\n", key, count);

    return 0;
}
