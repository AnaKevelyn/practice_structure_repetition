#include <stdio.h>

int main() {
    double nota;
    int aprovados = 0;
    int reprovados = 0;

    while (scanf("%lf", &nota) == 1 && nota >= 0.0) {
        if (nota >= 5.0) {
            aprovados++;
        } else {
            reprovados++;
        }
    }

    printf("Aprovados: %d\n", aprovados);
    printf("Reprovados: %d\n", reprovados);

    return 0;
}