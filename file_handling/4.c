#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("first.txt", "r");

    char ch;
    int lines = 0, spaces = 0;
    int characters = 0, digits = 0;
    int words = 0;
    int inWord = 0;

    if (fp == NULL) {
        printf("Unable to open the file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {

        characters++;

        if (ch == '\n')
            lines++;

        if (ch == ' ')
            spaces++;

        if (isdigit(ch))
            digits++;

        if (isspace(ch)) {
            inWord = 0;
        }
        else if (inWord == 0) {
            words++;
            inWord = 1;
        }
    }

    fclose(fp);

    printf("Number of lines: %d\n", lines);
    printf("Number of spaces: %d\n", spaces);
    printf("Number of characters: %d\n", characters);
    printf("Number of digits: %d\n", digits);
    printf("Number of words: %d\n", words);

    return 0;
}