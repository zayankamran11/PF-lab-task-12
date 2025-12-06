#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str = malloc(200 * sizeof(char));
    fgets(str, 200, stdin);

    int len = strlen(str);
    if (str[len - 1] == '\n') str[len - 1] = '\0';
    len--;

    for (int i = len - 1; i >= 0; i--)
        printf("%c", str[i]);

    free(str);
    return 0;
}

