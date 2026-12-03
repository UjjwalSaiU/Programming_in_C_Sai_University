#include <stdio.h>

int main() {

    FILE *fp;

    // fp = fopen("letters.txt", "w");

    // if (fp == NULL) {
    //     printf("Unable to open file.\n");
    //     return 1;
    // }

    // fputc('A', fp);
    // fputc('B', fp);
    // fputc('C', fp);
    // fprintf(fp,"helloworld");
    // fclose(fp);

    fp = fopen("letters.txt", "w");

    if (fp == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }
    fprintf(fp,"\n hello my name is abc");
    // int ch;

    // while ((ch = fgetc(fp)) != EOF) {
    //     printf("%c", ch);
    // }

    fclose(fp);

    return 0;
}