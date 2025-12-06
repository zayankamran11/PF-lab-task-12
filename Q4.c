#include <stdio.h>
#include <stdlib.h>

int main() {
    int *a = calloc(5, sizeof(int));

    for (int i = 0; i < 5; i++)
        a[i] = i + 1;

    free(a);

    a = malloc(5 * sizeof(int));

    for (int i = 0; i < 5; i++)
        a[i] = (i + 1) * 10;

    for (int i = 0; i < 5; i++)
        printf("%d ", a[i]);

    free(a);
    return 0;
}

