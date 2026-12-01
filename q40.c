#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int metade = n / 2;

    for (int i = 0; i <= metade; i++) {
        int espacos = metade - i;
        int asteriscos = 2 * i + 1;

        for (int j = 0; j < espacos; j++) {
            printf(" ");
        }
        for (int j = 0; j < asteriscos; j++) {
            printf("*");
        }
        printf("\n");
    }

    for (int i = metade - 1; i >= 0; i--) {
        int espacos = metade - i;
        int asteriscos = 2 * i + 1;

        for (int j = 0; j < espacos; j++) {
            printf(" ");
        }
        for (int j = 0; j < asteriscos; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}