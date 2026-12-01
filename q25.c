#include <stdio.h>

int main() {
    double nota;

    do {
        if (scanf("%lf", &nota) != 1) return 0;
    } while (nota < 0.0 || nota > 10.0);

    printf("Nota valida: %.2lf\n", nota);

    return 0;
}