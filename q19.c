#include <stdio.h>

int main() {
    int numero;
    int soma = 0;

    do {
        if (scanf("%d", &numero) != 1) break;
        if (numero > 0) {
            soma += numero;
        }
    } while (numero != 0);

    printf("Soma: %d\n", soma);

    return 0;
}