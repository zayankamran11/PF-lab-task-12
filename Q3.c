#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int marks;
};

int main() {
    int n;
    scanf("%d", &n);

    struct Student *s = malloc(n * sizeof(struct Student));

    for (int i = 0; i < n; i++)
        scanf("%s %d", s[i].name, &s[i].marks);

    for (int i = 0; i < n; i++)
        if (s[i].marks > 75)
            printf("%s %d\n", s[i].name, s[i].marks);

    free(s);
    return 0;
}

