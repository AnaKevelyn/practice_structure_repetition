#include <stdio.h>

int main(){
    int secreto, tentativas;
    int acertou = 0;
    scanf("%d %d", &secreto, &tentativas);

    for(int i = 1; i <= tentativas; i++){
        int palpite;
        if(palpite < secreto){
            printf("MAIOR\n");
        } else if (palpite > secreto){
            printf("MENOR\n");
        } else {
            printf("ACERTOU EM %d TENTATIVAS\n", i);
            acertou = 1;
            break;
        }
    }

    if(!acertou){
        printf("PERDEU\n");
    }
}