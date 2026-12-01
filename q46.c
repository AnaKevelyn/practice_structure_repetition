#include <stdio.h>

int main() {
    double v, j, m;
    if (scanf("%lf %lf %lf", &v, &j, &m) != 3) return 0;

    int meses = 0;
    while (v < m) {
        v = v + v * (j / 100.0);
        meses++;
    }

    printf("Meses: %d\n", meses);

    return 0;
}