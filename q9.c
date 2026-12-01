#include <stdio.h>

int main(){
    char opcao;
    int a, b;

    do{
        scanf(" %c", &opcao);

    switch (opcao)
    {
    case '+':
        scanf("%d %d", &a, &b);
        printf("Resultado: %d\n", a + b);
        break;

    case '*':
        scanf("%d %d", &a, &b);
        printf("Resultado: %d\n", a * b);
        break;
        
    case '/':
        scanf("%d %d", &a, &b);
        printf("Resultado: %d\n", a / b);
        break;
    
        case 'S':
        case 's':
        printf("Saindo...\n");

    default:
        break;
    }

    } while (opcao != 'S' && opcao != 's');
}