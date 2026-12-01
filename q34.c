#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int count = 0;
    do {
        count++;
        n /= 10;
    } while (n > 0);

    printf("Digitos: %d\n", count);

    return 0;
}