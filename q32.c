#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    char anterior, atual;
    scanf(" %c", &anterior);
    int contagem = 1;

    for (int i = 1; i < n; i++) {
        scanf(" %c", &atual);
        if (atual == anterior) {
            contagem++;
        } else {
            printf("%c%d", anterior, contagem);
            anterior = atual;
            contagem = 1;
        }
    }

    printf("%c%d\n", anterior, contagem);

    return 0;
}   