#include <stdio.h>
int main(void) {
    char str[100];
    int i;
    printf("Enter string: ");
    gets(str);

    for (i = 0; str[i] != '\0'; i++)
        if (str[i] == ' ') str[i] = '-';

    printf("Modified string: %s", str);
    return 0;
}