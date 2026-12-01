#include <stdio.h>

int main() {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    long long soma_pares = 0;
    long long soma_impares = 0;

    while (n > 0) {
        int digito = n % 10;
        if (digito % 2 == 0) {
            soma_pares += digito;
        } else {
            soma_impares += digito;
        }
        n /= 10;
    }

    printf("Soma Pares: %lld\n", soma_pares);
    printf("Soma Impares: %lld\n", soma_impares);

    return 0;
}