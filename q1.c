#include <stdio.h>

int main(){
    int N;
    int aprovado = 1;

    scanf("%d", &N);

    for (int i = 0; i < N; i++ ){
        double peso;
        scanf("%lf", &peso);

        if (peso < 100.0 || peso > 110.0){
            aprovado = 0;
        }
    }

    if (aprovado == 1){
        printf("Lote APROVADO\n");
    } else{
        printf("Lote REPROVADO\n");
    }
}