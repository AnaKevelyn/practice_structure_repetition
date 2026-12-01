#include <stdio.h>

int main(){
    double nota;
    double soma = 0.0;
    int quantidadeValidas = 0;

    scanf("%lf", &nota);

    while (nota >= 0){
        
        if (nota <= 10.0){
            soma += nota;
            quantidadeValidas++;
        }
        scanf("%lf", &nota);
    }

    if(quantidadeValidas > 0){
        double media = soma / quantidadeValidas;
        printf("Media: %.2lf\n", media);
    } else {
        printf("Nenhuma nota valida.\n");
    }
    return 0;
}