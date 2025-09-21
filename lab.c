#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char ch;

    fp = fopen("in.txt", "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {

        if (isalnum(ch) || ch == '_') {
            putchar(ch);
        }

        else if (ch == ' ' || ch == '\n' || ch == '\t') {
            printf("\n");
        }

        else {
            printf("\n%c\n", ch);
        }
    }

    fclose(fp);
    return 0;
}
