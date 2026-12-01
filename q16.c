#include <stdio.h>

int main(){
    int N;
    int contador;

    while(N >= 0){
        
        scanf("%d", &N);

        if(N % 2 == 0){
            printf("Padrao 'par-par detectado.\n");
            contador++;
        }else{
            printf("Padrao 'par-par' nao detectado.\n");
        }
    }
}