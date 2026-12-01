#include <stdio.h>

int main() {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    long long original = n;
    long long invertido = 0;

    while (n > 0) {
        invertido = invertido * 10 + (n % 10);
        n /= 10;
    }

    if (original == invertido) {
        printf("SIM\n");
    } else {
        printf("NAO\n");
    }

    return 0;
}