#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch, last_ch = '\n';
    int characters = 0, words = 0, lines = 0, in_word = 0;

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        last_ch = ch;

        if (ch == '\n') {
            lines++;
        }

        if (isspace(ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    if (characters > 0 && last_ch != '\n') {
        lines++; // Account for final line if not terminated by newline
    }

    fclose(fp);

    printf("Characters: %d\n", characters);
    printf("Words:      %d\n", words);
    printf("Lines:      %d\n", lines);

    return 0;
}