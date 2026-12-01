#include <stdio.h>

int main(){

    int B, E;
    int resultado = 1;

    scanf("%d %d", &B, &E);

    for(int i = 0; i < E; i ++){

        resultado *= B;
    }
    printf("%d elevado a %d = %d", B, E, resultado);
}