#include <stdio.h>

int main() {
    int n;
    int eh_primo = 1;
    int i = 2;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n <= 1) {
        eh_primo = 0;
    } else {
        while (i < n) {
            if (n % i == 0) {
                eh_primo = 0;
                break;
            }
            i++;
        }
    }

    if (eh_primo) {
        printf("%d eh primo\n", n);
    } else {
        printf("%d nao eh primo\n", n);
    }

    return 0;
}