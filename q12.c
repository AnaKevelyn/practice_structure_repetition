#include <stdio.h>

int main(){
    int N;
    int passos = 0;
    

    scanf("%d", &N);
    int pico = N;

    while (N > 1)
    {
        if(N % 2 == 0){
            N = N / 2;
        } else {
            N = 3 * N + 1;
        }
        passos ++;

        if(N > pico){
            pico = N;
        }
    }
    
    printf("Passos: %d\n", passos);
    printf("Pico: %d\n", pico);
}