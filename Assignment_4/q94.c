#include <stdio.h>
#include <string.h>

int main() {
    char st[100], rev[100];
    char *p1, *p2;
    int len = 0;

    printf("Enter a string: ");
    fgets(st, sizeof(st), stdin);
    st[strcspn(st, "\n")] = '\0';

    p1 = st;
    while (*p1 != '\0') {
        len++;
        p1++;
    }

    p1--; // Move back from '\0' to the last character
    p2 = rev;

    while (len > 0) {
        *p2 = *p1;
        p1--;
        p2++;
        len--;
    }
    *p2 = '\0';

    printf("Reversed string: %s\n", rev);

    return 0;
}