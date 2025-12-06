#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char a[100], b[100];
    fgets(a, 100, stdin);
    fgets(b, 100, stdin);

    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';

    char *c = malloc(strlen(a) + strlen(b) + 1);

    strcpy(c, a);
    strcat(c, b);

    printf("%s", c);

    free(c);
    return 0;
}

