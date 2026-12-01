#include <stdio.h>

int main(){
    int N;

    scanf("%d", &N);

    if(N == 0){
        printf("0\n");
        return 0;
    }

    int numeroAnterior, numeroAtual;
    scanf("%d", &numeroAnterior);

    int comprimentoAtual = 1;
    int comprimentoMaximo = 1;
    
    for(int i = 1; i < N; i++){
        scanf("%d", &numeroAtual);

        if(numeroAtual > numeroAnterior){
            comprimentoAtual++;
            if(comprimentoAtual > comprimentoMaximo){
                comprimentoMaximo = comprimentoAtual;
            }
        } else {
            comprimentoAtual = 1;
        }
        numeroAnterior = numeroAtual;
    }
    printf("%d\n", comprimentoMaximo);
    return 0;
}