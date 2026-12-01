#include <stdio.h>

int main(){

    int opcao;
    do {
    printf("1 - Opcao A\n");
    printf("2 - Opcao B\n");
    printf("3 - Opcao C\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao:\n");
    scanf("%d", &opcao);

        if (opcao == 1){
            printf("Voce escolheu a Opcao A\n\n");
        } else if (opcao == 2){
            printf("Voce escolheu a Opcao B\\n");
        } else if (opcao == 3){
            printf("Voce escolheu a Opcao C\n\n");
        } else if (opcao == 0){
            printf("Saindo...\n\n");
        } else {
            printf("Opcao invalida!\n\n");
        }
    }while (opcao != 0);
}