#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    double temp;
    scanf("%lf", &temp);

    double max = temp;
    double min = temp;
    double soma = temp;

    for (int i = 1; i < n; i++) {
        scanf("%lf", &temp);
        if (temp > max) {
            max = temp;
        }
        if (temp < min) {
            min = temp;
        }
        soma += temp;
    }

    printf("Maximo: %.2lf\n", max);
    printf("Minimo: %.2lf\n", min);
    printf("Media: %.2lf\n", soma / n);

    return 0;
}