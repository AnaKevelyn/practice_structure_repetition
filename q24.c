#include <stdio.h>

int main() {
    int numero;

    do {
        if (scanf("%d", &numero) != 1) return 0;
    } while (numero <= 0);

    printf("Numero positivo lido: %d\n", numero);

    return 0;
}