#include <stdio.h>

int main(){

    int N;
    int ehprimo = 0;

    scanf("%d", &N);

    int save = N + 1;

    while (ehprimo == 0)
    {
        ehprimo = 1;
        
        for(int i = 2 ; i * i <= save; i++){
            if(save % i == 0){
                ehprimo = 0;
                break;
            } 
        } 
        if(ehprimo == 1){
            printf("O proximo depois de %d e: %d\n", N, save);
        } else{
            save++;
        }
    }
    
}