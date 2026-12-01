#include <stdio.h>

int main(){
    int secreto;
    int palpite;
    scanf("%d", &secreto);

    do{
        scanf("%d", &palpite);

        if (palpite < secreto){
            printf("MAIOR\n");
        } else if(palpite > secreto) {
            printf("MENOR\n");
        }
    } while (palpite != secreto);

    printf("Acertou!\n");
}