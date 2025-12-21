#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    char newLine[200];

    printf("Enter the filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    getchar();

    printf("Enter a line to append: ");
    fgets(newLine, sizeof(newLine), stdin);

    fputs(newLine, fp);

    printf("Text appended successfully!\n");

    fclose(fp);

    return 0;
}