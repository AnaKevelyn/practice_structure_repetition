#include <stdio.h>

int main(){
    int N;
    scanf("%d", &N);

    if(N <= 2){
        int temp;
        for(int i = 0; i < N; i++){
            scanf("%d", &temp);
        }
        printf("SIM\n");
        return 0;
    }

    int anterior, atual;
    scanf("%d", &anterior);

    int direcao_anterior = 0;
    int eh_dente_de_serra = 0;

    for(int i = 1; i < N; i++){
        scanf("%d", &atual);

        if(atual == anterior){
            eh_dente_de_serra = 0;
        } else {
            int direcao_atual = (atual > anterior) ? 1: -1;

            if(direcao_anterior != 0 && direcao_atual == direcao_anterior){
                eh_dente_de_serra= 0;
            }

            direcao_anterior = direcao_atual;
        }
        
    }
}