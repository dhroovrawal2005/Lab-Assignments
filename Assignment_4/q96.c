#include <stdio.h>
#include <string.h>

int main() {
    char str[50][100];
    char *ptr[50], *temp;
    int n, i, j;

    printf("Enter number of strings (N): ");
    scanf("%d", &n);
    getchar(); // Consume newline left by scanf

    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        fgets(str[i], sizeof(str[i]), stdin);
        str[i][strcspn(str[i], "\n")] = '\0';
        ptr[i] = str[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(ptr[j], ptr[j + 1]) > 0) {
                temp = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }

    return 0;
}