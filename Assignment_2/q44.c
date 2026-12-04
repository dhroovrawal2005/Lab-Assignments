#include <stdio.h>

int main() {
    int a[10], i, j, odd = 0;

    printf("Enter 10 integers:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2 != 0)
            odd++;
    }

    printf("Total odd numbers = %d\n", odd);

    printf("Frequency of elements:\n");
    for(i = 0; i < 10; i++) {
        int count = 0;
        for(j = 0; j < 10; j++) {
            if(a[i] == a[j])
                count++;
        }
       printf("%d occurs %d times\n", a[i], count);
    }
     

    return 0;
}
