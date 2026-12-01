#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int soma = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            soma += i;
        }
    }

    if (soma == n) {
        printf("O numero %d e Perfeito\n", n);
    } else if (soma > n) {
        printf("O numero %d e Abundante\n", n);
    } else {
        printf("O numero %d e Deficiente\n", n);
    }

    return 0;
}