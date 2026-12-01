#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int c1 = 0, c2 = 0, c3 = 0, nulos = 0;

    for (int i = 0; i < n; i++) {
        int voto;
        scanf("%d", &voto);

        if (voto == 1) {
            c1++;
        } else if (voto == 2) {
            c2++;
        } else if (voto == 3) {
            c3++;
        } else {
            nulos++;
        }
    }

    printf("Candidato 1: %d\n", c1);
    printf("Candidato 2: %d\n", c2);
    printf("Candidato 3: %d\n", c3);
    printf("Nulos: %d\n", nulos);

    return 0;
}