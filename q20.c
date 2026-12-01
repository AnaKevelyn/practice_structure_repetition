#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int soma = 0;
    for (int i = 1; i <= n; i++) {
        soma += i;
    }

    printf("Soma: %d\n", soma);

    return 0;
}