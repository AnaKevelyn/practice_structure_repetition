#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int bits = 0;
    while (n > 0) {
        if (n % 2 == 1) {
            bits++;
        }
        n /= 2;
    }

    printf("Bits '1': %d\n", bits);

    return 0;
}