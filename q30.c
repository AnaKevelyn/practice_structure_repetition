#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int vogais = 0, consoantes = 0, digitos = 0, outros = 0;

    for (int i = 0; i < n; i++) {
        char c;
        scanf(" %c", &c);

        if (c >= 'A' && c <= 'Z') {
            c = c + ('a' - 'A');
        }

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vogais++;
        } else if (c >= 'a' && c <= 'z') {
            consoantes++;
        } else if (c >= '0' && c <= '9') {
            digitos++;
        } else {
            outros++;
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Digitos: %d\n", digitos);
    printf("Outros: %d\n", outros);

    return 0;
}