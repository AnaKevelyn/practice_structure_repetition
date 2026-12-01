#include <stdio.h>

int main (){
    int numeros;
    int soma_pares = 0;
    int qtd_pares = 0;

    while (scanf("%d", &numeros) == 1 && numeros != 0){
    if(numeros % 2 == 0){
        soma_pares += numeros;
        qtd_pares++;
    }
}
    
    if(qtd_pares == 0){
        printf("Nenhum numero par\n");
    } else {
        double media = (double)soma_pares / qtd_pares;
        printf("Media dos pares: %.2lf", media);
    }
    return 0;
}