#include <stdio.h>

int digroot(int n) {
    if (n < 10) return n;
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return digroot(sum);
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d", digroot(n));
    return 0;
}

