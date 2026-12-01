#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    printf("Fatores: ");

    for (int d = 2; d <= n; d++) {
        while (n % d == 0) {
            printf("%d ", d);
            n /= d;
        }
    }

    printf("\n");

    return 0;
}