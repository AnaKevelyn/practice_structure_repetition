#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    long long fatorial = 1;
    for (int i = 2; i <= n; i++) {
        fatorial *= i;
    }

    printf("Fatorial de %d: %lld\n", n, fatorial);

    return 0;
}