#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    long long a = 0, b = 1;
    int encontrados = 0;

    while (encontrados < n) {
        if (b % 2 != 0) {
            printf("%lld ", b);
            encontrados++;
        }
        long long proximo = a + b;
        a = b;
        b = proximo;
    }

    printf("\n");

    return 0;
}