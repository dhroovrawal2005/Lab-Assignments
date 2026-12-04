#include <stdio.h>

int main() {
    int a[10], i, key, found = 0;

    printf("Enter 10 integers:\n");
    for(i = 0; i < 10; i++) scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(i = 0; i < 10; i++) {
        if(a[i] == key) {
            printf("Element found at position %d\n", i+1);
            found = 1;
            break;
        }
    }

    if(!found) printf("Element not found\n");

    return 0;
}
