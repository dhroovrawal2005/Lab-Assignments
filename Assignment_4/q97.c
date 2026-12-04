#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    char *ptr;
    int vowels = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;
    while (*ptr != '\0') {
        char ch = tolower((unsigned char)*ptr);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        ptr++;
    }

    printf("Number of vowels = %d\n", vowels);

    return 0;
}